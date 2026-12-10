#include "EditorOnly_CoverPointRailPreview.h"
#include "Components/TextRenderComponent.h"
#include "Engine/Texture2D.h"
#include "Kismet/KismetMathLibrary.h"
#include "Components/SplineComponent.h"
#include "Components/BillboardComponent.h"
#include "Components/StaticMeshComponent.h"

AEditorOnly_CoverPointRailPreview::AEditorOnly_CoverPointRailPreview()
{
	RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootScene"));
	RootScene = (USceneComponent*)RootComponent;

#if WITH_EDITORONLY_DATA   
    EditorTextComponent = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("EditorTextComponent"));
    this->EditorTextComponent->SetupAttachment(RootComponent);

    static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> MI_Opaque(
        TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque.WorldGen_TextMaterialOpaque")
    );

    if (MI_Opaque.Succeeded() && EditorTextComponent)
    {
        EditorTextComponent->SetMaterial(0, MI_Opaque.Get());
    }

    
    bIsEditorOnlyActor = true;
    EditorTextComponent->SetText(FText::FromString("<--- Rail Creator --->"));
    EditorTextComponent->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    EditorTextComponent->SetVerticalAlignment(EVerticalTextAligment::EVRTA_TextCenter);
    EditorTextComponent->SetTextRenderColor(FColor(255, 255, 255, 255));
    EditorTextComponent->SetWorldSize(14.0f);

    EditorSpline = CreateEditorOnlyDefaultSubobject<USplineComponent>(TEXT("EditorSpline"));
    this->EditorSpline->SetupAttachment(RootComponent);

    // Defaults
    RailStart = FVector(0.0f, -100.0f, -40.0f);
    RailEnd = FVector(0.0f, 100.0f, -40.0f);
    Spacing = 50.0f;
    StartOffset = 30.0f;
    EndOffset = 10.0f;
    bCrouchOnlyCanLookUp = true;
    bTruncOrRound = true;
    bSelected = false;

    // Sprite Images Load Defaults
    const TMap<ECrouchCoverType, FString> SpritePathsCrouchType =
    {
        { ECrouchCoverType::Wall, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_Wall.Cover_Wall") },
        { ECrouchCoverType::LeftOnly, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_Left.Cover_Left") },
        { ECrouchCoverType::RightOnly, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_Right.Cover_Right") },
        { ECrouchCoverType::LeftAndRight, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_LeftRight.Cover_LeftRight") },
        { ECrouchCoverType::UpOnly, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_Up.Cover_Up") },
        { ECrouchCoverType::LeftAndUp, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_UpLeft.Cover_UpLeft") },
        { ECrouchCoverType::RightAndUp, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_UpRight.Cover_UpRight") },
        { ECrouchCoverType::LeftRightAndUp, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_UpLeftRight.Cover_UpLeftRight") },
    };

    for (const TPair<ECrouchCoverType, FString>& Pair : SpritePathsCrouchType)
    {
        ConstructorHelpers::FObjectFinderOptional<UTexture2D> Texture(*Pair.Value);
        if (Texture.Succeeded())
        {
            CrouchTextures.Add(Pair.Key, Texture.Get());
        }
    }

    // Rail Preview
    RailBoxPreview = CreateEditorOnlyDefaultSubobject<UStaticMeshComponent>(TEXT("RailBoxPreview"));
    this->RailBoxPreview->SetupAttachment(RootComponent);
    this->RailBoxPreview->SetIsVisualizationComponent(true);
    this->RailBoxPreview->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->RailBoxPreview->SetCastShadow(false);
    this->RailBoxPreview->SetHiddenInGame(false);
    this->RailBoxPreview->bIsEditorOnly = true;
    this->RailBoxPreview->SetCastShadow(false);
    // - Mesh -
    static ConstructorHelpers::FObjectFinder<UStaticMesh> BoxMesh(TEXT("/Engine/EngineMeshes/Cube.Cube"));
    if (BoxMesh.Succeeded())
    {
        RailBoxPreview->SetStaticMesh(BoxMesh.Object);
    }
    // - Mat -
    static ConstructorHelpers::FObjectFinder<UMaterialInterface> MI_CoverRail(TEXT("/Game/Mods/Tools/Assets/MI_CoverRail_Opaque_Grey.MI_CoverRail_Opaque_Grey"));
    if (MI_CoverRail.Succeeded())
    {
        RailBoxPreview->SetMaterial(0, MI_CoverRail.Object);
    }
#endif //WITH_EDITORONLY_DATA
}

void AEditorOnly_CoverPointRailPreview::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);

    bIsEditorOnlyActor = true;

    Transforms.Empty();

    const FVector wRailStart = GetActorTransform().TransformPosition(RailStart);
    const FVector wRailEnd = GetActorTransform().TransformPosition(RailEnd);

    RailDirection_Normalized = (wRailEnd - wRailStart).GetSafeNormal();

    EditorSpline->ClearSplinePoints();
    EditorSpline->AddSplinePoint(RailStart - FVector(0.0f, 0.0f, 20.0f), ESplineCoordinateSpace::Local);
    EditorSpline->AddSplinePoint(RailEnd - FVector(0.0f, 0.0f, 20.0f), ESplineCoordinateSpace::Local);
    const float SplineLengthOffsets = FMath::Max(0.0f, EditorSpline->GetSplineLength() - StartOffset - EndOffset);
    const float SplineLengthEndMax = FMath::Max(0.0f, EditorSpline->GetSplineLength() - EndOffset);
    const float LengthSpaced = FMath::Max(0.0f,(SplineLengthOffsets / Spacing));

    const int32 LoopLast = bTruncOrRound ? FMath::TruncToInt32(LengthSpaced) : FMath::RoundToInt32(LengthSpaced);

    // Sprites + Transforms
    for (int32 i = 0; i <= LoopLast; ++i)
    {
        const float CalcSampleDistance = (Spacing * i) + StartOffset;
        const float DistanceDelta = bShiftLast ? FMath::Clamp(CalcSampleDistance, 0.0f, SplineLengthEndMax) : CalcSampleDistance;
        const FVector SpriteLocation = EditorSpline->GetLocationAtDistanceAlongSpline(DistanceDelta, ESplineCoordinateSpace::Local);

        const bool FirstOrLast = i == 0 || i == LoopLast;
        const FVector SpriteScale = FirstOrLast ? FVector(0.3f) : FVector(0.15f);

        Transforms.Add(FTransform(FQuat(), SpriteLocation, FVector(1.0f)));

        // Crouch Sprite
        FName CrouchSpriteCompName = *FString::Printf(TEXT("CoverCrouched_Sprite_%s"), *FString::FromInt(i));
        UBillboardComponent* CrouchSprite = NewObject<UBillboardComponent>(this, CrouchSpriteCompName);

        CrouchSprite->CreationMethod = EComponentCreationMethod::UserConstructionScript;
        CrouchSprite->RegisterComponent();
        CrouchSprite->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
        CrouchSprite->SetHiddenInGame(true);
        CrouchSprite->bIsEditorOnly = true;
        CrouchSprite->bUseInEditorScaling = false;

        CrouchSprite->SetRelativeTransform(FTransform(FQuat(), SpriteLocation, SpriteScale));
        CrouchSprite->SetVisibility(true);

        if (!bCrouchOnly)
        {
            FName WallSpriteCompName = *FString::Printf(TEXT("CoverWall_Sprite_%s"), *FString::FromInt(i));
            UBillboardComponent* WallSprite = NewObject<UBillboardComponent>(this, WallSpriteCompName);

            WallSprite->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            WallSprite->RegisterComponent();
            WallSprite->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            WallSprite->SetHiddenInGame(true);
            WallSprite->bIsEditorOnly = true;
            WallSprite->bUseInEditorScaling = false;

            WallSprite->SetRelativeTransform(FTransform(FQuat(), SpriteLocation + FVector(0.0f, 0.0f, 50.0f), SpriteScale));
            WallSprite->SetVisibility(true);

            if (CrouchTextures.Find(ECrouchCoverType::Wall))
            {
                WallSprite->SetSprite(CrouchTextures[ECrouchCoverType::Wall]);
            }
        }

        
        // Choose Image
        const bool bBothCrouch = bCrouchOnly && bCrouchOnlyCanLookUp;
        const bool bIsFirst = i == 0;
        const bool bIsLast = i == LoopLast;

        auto TrySetSprite = [&](ECrouchCoverType Type)
            {
                if (UTexture2D** Texture = CrouchTextures.Find(Type))
                {
                    CrouchSprite->SetSprite(*Texture);
                }
            };

        if (bIsFirst && bIsLast && !bLeftIsWall && !bRightIsWall)
        {
            TrySetSprite(bBothCrouch ? ECrouchCoverType::LeftRightAndUp : ECrouchCoverType::LeftAndRight);
        }
        else if (bIsLast && !bLeftIsWall)
        {
            TrySetSprite(bBothCrouch ? ECrouchCoverType::LeftAndUp : ECrouchCoverType::LeftOnly);
        }
        else if (bIsFirst && !bRightIsWall)
        {
            TrySetSprite(bBothCrouch ? ECrouchCoverType::RightAndUp : ECrouchCoverType::RightOnly);
        }
        else if (!bIsFirst && !bIsLast && bBothCrouch)
        {
            TrySetSprite(ECrouchCoverType::UpOnly);
        }
        else
        {
            UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, TEXT("/Game/ReadyOrNot/UI/Elements/CivSpawn_Off.CivSpawn_Off"));
            if (Texture) {
                CrouchSprite->SetSprite(Texture);
            }
        }
    }

    // Rail Box
    const FVector CoverRailMidPoint = (RailStart + RailEnd) * 0.5f;
    const float Distance = FVector::Distance(RailStart, RailEnd);

    const FQuat newBoxRotation = GetActorTransform().InverseTransformRotation(FRotationMatrix::MakeFromX(RailDirection_Normalized).ToQuat());
    const FVector rightVector = FRotationMatrix(newBoxRotation.Rotator()).GetScaledAxis(EAxis::Y);

    const float offsetScale = bCrouchOnly ? 0.3f : 0.6f;
    const float offsetHeight = bCrouchOnly ? 5.0f : 45.0f;
    const FVector newBoxLocation = CoverRailMidPoint + FVector(rightVector.X * 40.0f, rightVector.Y * 40.0f, offsetHeight);
    const FVector newBoxScale = FVector((Distance / 256.0f), 0.02f, offsetScale) * 2.0f; // IDK why this needs x2

    RailBoxPreview->SetRelativeTransform(FTransform(newBoxRotation, newBoxLocation, newBoxScale));
}