#include "CoverPoint.h"
#include "Components/SceneComponent.h"
#include "Components/BillboardComponent.h"
#include "Components/TextRenderComponent.h"
#include "Engine/Texture2D.h"
#include "Kismet/KismetMathLibrary.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Materials/MaterialInterface.h"
#include "Components/StaticMeshComponent.h"
#include "Components/ArrowComponent.h"



ACoverPoint::ACoverPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRelevantForLevelBounds = false;
    this->bBlockInput = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->bEnableAutoLODGeneration = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->Index = 0;
    this->bIsCrouchOnlyCover = false;
    this->bOverrideCoverType = false;
    this->StandCoverType = EStandCoverType::Wall;
    this->CrouchCoverType = ECrouchCoverType::Wall;

#if WITH_EDITORONLY_DATA
    // Framework

    // Sprites
    SpriteCrouchEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("SpriteCrouchEditor"));
    SpriteWallEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("SpriteWallEditor"));
    this->SpriteCrouchEditor->SetupAttachment(RootComponent);
    this->SpriteWallEditor->SetupAttachment(RootComponent);
    this->SpriteCrouchEditor->SetRelativeScale3D(FVector(0.3f));
    this->SpriteWallEditor->SetRelativeScale3D(FVector(0.3f));
    this->SpriteWallEditor->SetRelativeLocation(FVector(-12.0f, 0.0f, 30.0f));
    this->SpriteWallEditor->SetVisibility(false);
    static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
        TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_Wall.Cover_Wall")
    );
    this->SpriteCrouchEditor->Sprite = SpriteTexture.Get();
    this->SpriteWallEditor->Sprite = SpriteTexture.Get();

    // Index Text
    IndexTextComponent = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("IndexTextComponent"));
    this->IndexTextComponent->SetupAttachment(RootComponent);
    this->IndexTextComponent->SetRelativeLocation(FVector(0.0f, 0.0f, 30.0f));
    this->IndexTextComponent->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->IndexTextComponent->SetVerticalAlignment(EVerticalTextAligment::EVRTA_TextCenter);
    this->IndexTextComponent->SetText(FText::FromString("None"));
    this->IndexTextComponent->SetWorldSize(7.0f);
    this->IndexTextComponent->SetHiddenInGame(true);

    static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> MI_NoBackFace(TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque_NoBackFace.WorldGen_TextMaterialOpaque_NoBackFace"));
    this->IndexTextComponent->SetMaterial(0, MI_NoBackFace.Get());

    // Rail Preview
    RailBoxPreview = CreateEditorOnlyDefaultSubobject<UStaticMeshComponent>(TEXT("RailBoxPreview"));
    this->RailBoxPreview->SetupAttachment(RootComponent);
    this->RailBoxPreview->SetIsVisualizationComponent(true);
    this->RailBoxPreview->SetVisibility(false);
    this->RailBoxPreview->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->RailBoxPreview->SetCastShadow(false);
    this->RailBoxPreview->SetHiddenInGame(false);
    this->RailBoxPreview->bIsEditorOnly = true;
        // - Mesh -
    static ConstructorHelpers::FObjectFinder<UStaticMesh> BoxMesh(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (BoxMesh.Succeeded())
    {
        RailBoxPreview->SetStaticMesh(BoxMesh.Object);
    }
        // - Mat -
    static ConstructorHelpers::FObjectFinder<UMaterialInterface> MI_CoverRail(TEXT("/Game/Mods/Tools/Assets/MM_CoverRail.MM_CoverRail"));
    if (MI_CoverRail.Succeeded())
    {
        RailBoxPreview->SetMaterial(0, MI_CoverRail.Object);
    }

    // Arrows
    ArrowLeftWall = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowLeftWall"));
    this->ArrowLeftWall->SetupAttachment(RootComponent);
    ArrowRightWall = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowRightWall"));
    this->ArrowRightWall->SetupAttachment(RootComponent);
    ArrowLeft = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowLeft"));
    this->ArrowLeft->SetupAttachment(RootComponent);
    ArrowRight = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowRight"));
    this->ArrowRight->SetupAttachment(RootComponent);
    this->ArrowLeft->SetArrowColor(FLinearColor(0, 255, 0, 255));
    this->ArrowLeft->SetArrowSize(0.125f);
    this->ArrowLeft->SetArrowLength(320.0f);
    this->ArrowRight->SetArrowColor(FLinearColor(0, 96, 100, 255));
    this->ArrowRight->SetArrowSize(0.125f);
    this->ArrowRight->SetArrowLength(320.0f);
    this->ArrowLeftWall->SetVisibility(false);
    this->ArrowLeftWall->SetArrowColor(FLinearColor(0, 255, 0, 255));
    this->ArrowLeftWall->SetArrowSize(0.125f);
    this->ArrowLeftWall->SetRelativeLocation(FVector(-12.0f, 0.0f, 30.0f));
    this->ArrowLeftWall->SetArrowLength(320.0f);
    this->ArrowRightWall->SetVisibility(false);
    this->ArrowRightWall->SetArrowColor(FLinearColor(0, 96, 100, 255));
    this->ArrowRightWall->SetArrowSize(0.125f);
    this->ArrowRightWall->SetRelativeLocation(FVector(-12.0f, 0.0f, 30.0f));
    this->ArrowRightWall->SetArrowLength(320.0f);


    // Defaults
    Location_EditorOnly = FVector(0.0f);
    bFixedLocation = false;
    bOpaque = false;
    bSelected = false;


#endif //WITH_EDITORONLY_DATA
}

void ACoverPoint::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    //Your Logic Here

    if (bFixedLocation)
    {
        this->SetActorLocation(Location_EditorOnly);
    }
    //FTransform::Identity
    CoverRailStart = this->GetActorTransform().InverseTransformPosition(CoverRail.Start);
    CoverRailEnd = this->GetActorTransform().InverseTransformPosition(CoverRail.End);
    CoverPoints.Empty();

    // CoverPoints gizmo previews
    for (FCoverPointIndex Index : CoverRail.CoverPoints)
    {
        CoverPoints.Add(this->GetActorTransform().InverseTransformPosition(Index.Location));
    }

    // Wall Sprite Vis
    SpriteWallEditor->SetVisibility(!bIsCrouchOnlyCover);

    // Sprite Textures
    const TMap<EStandCoverType, FString> SpritePathsStandType =
    {
        { EStandCoverType::Wall, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_Wall.Cover_Wall") },
        { EStandCoverType::LeftOnly, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_Left.Cover_Left") },
        { EStandCoverType::RightOnly, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_Right.Cover_Right")},
        { EStandCoverType::LeftAndRight, TEXT("/Game/ReadyOrNot/UI/Elements/CoverGen/Cover_LeftRight.Cover_LeftRight") },
    };

    UTexture2D* LoadedTexture = LoadObject<UTexture2D>(nullptr, *SpritePathsStandType[StandCoverType]);
    if (LoadedTexture && SpriteWallEditor)
    {
        SpriteWallEditor->SetSprite(LoadedTexture);
    }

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

    UTexture2D* LoadedTexture2 = LoadObject<UTexture2D>(nullptr, *SpritePathsCrouchType[CrouchCoverType]);
    if (LoadedTexture2 && SpriteCrouchEditor)
    {
        SpriteCrouchEditor->SetSprite(LoadedTexture2);
    }

    // Index Text
    FNumberFormattingOptions NumberFormatOptions;
    NumberFormatOptions.UseGrouping = false;
    this->IndexTextComponent->SetText(FText::AsNumber(Index, &NumberFormatOptions));

    // Rail preview
    this->RailBoxPreview->SetVisibility(bSelected);
    if (bSelected)
    {
        FVector Offset = bIsCrouchOnlyCover ? FVector(-40.0f, 0.0f, 25.0f) : FVector(-40.0f, 0.0f, 60.0f);
        FVector Position = Offset + (GetActorTransform().InverseTransformPosition((CoverRail.Start + CoverRail.End) * 0.5f));
        FQuat Rot = FRotationMatrix::MakeFromX(CoverRail.Direction.GetSafeNormal()).ToQuat();
        FQuat LocalRot = GetActorTransform().InverseTransformRotation(Rot);
        FVector Scale = FVector((FVector::Distance(CoverRail.Start, CoverRail.End) / 100.0f), 0.02f, (bIsCrouchOnlyCover ? 0.6f : 1.2f));

        RailBoxPreview->SetRelativeTransform(FTransform(LocalRot, Position, Scale));

        UMaterialInterface* NormalMat = LoadObject<UMaterialInterface>(nullptr, TEXT("/Game/Mods/Tools/Assets/MM_CoverRail.MM_CoverRail"));
        UMaterialInterface* OpaqueMat = LoadObject<UMaterialInterface>(nullptr, TEXT("/Game/Mods/Tools/Assets/MI_CoverRail_Opaque_Yellow.MI_CoverRail_Opaque_Yellow"));

        UMaterialInterface* SelectedMaterial = bOpaque ? OpaqueMat : NormalMat;

        if (RailBoxPreview && SelectedMaterial)
        {
            RailBoxPreview->SetMaterial(0, SelectedMaterial);
        }
    }

    // Sprite size based on position in rail
    if (CoverRail.CoverPoints.IsValidIndex(0) && !(CoverRail.CoverPoints[0].Index == Index || CoverRail.CoverPoints.Last().Index == Index))
    {
        SpriteCrouchEditor->SetRelativeScale3D(FVector(0.15f));
        SpriteWallEditor->SetRelativeScale3D(FVector(0.2f));
    }

    // Cover direction arrow preview
    const TArray<EStandCoverType> LeftWallConditions = { EStandCoverType::LeftAndRight, EStandCoverType::LeftOnly };
    const TArray<EStandCoverType> RightWallConditions = { EStandCoverType::LeftAndRight, EStandCoverType::RightOnly };
    const TArray<ECrouchCoverType> LeftConditions = { ECrouchCoverType::LeftAndRight, ECrouchCoverType::LeftRightAndUp,ECrouchCoverType::LeftOnly, ECrouchCoverType::LeftAndUp};
    const TArray<ECrouchCoverType> RightConditions = { ECrouchCoverType::LeftAndRight, ECrouchCoverType::LeftRightAndUp, ECrouchCoverType::RightOnly, ECrouchCoverType::RightAndUp};

    ArrowLeft->SetVisibility(LeftConditions.Contains(CrouchCoverType));
    ArrowRight->SetVisibility(RightConditions.Contains(CrouchCoverType));
    ArrowLeftWall->SetVisibility(!bIsCrouchOnlyCover && LeftWallConditions.Contains(StandCoverType)) ;
    ArrowRightWall->SetVisibility(!bIsCrouchOnlyCover && RightWallConditions.Contains(StandCoverType));

    FQuat LeftRot = GetActorTransform().InverseTransformRotation(FRotationMatrix::MakeFromX(StandCoverDirection.Left).ToQuat());
    FQuat RightRot = GetActorTransform().InverseTransformRotation(FRotationMatrix::MakeFromX(StandCoverDirection.Right).ToQuat());
    FQuat LeftRotWall = GetActorTransform().InverseTransformRotation(FRotationMatrix::MakeFromX(CrouchCoverDirection.Left).ToQuat());
    FQuat RightRotWall = GetActorTransform().InverseTransformRotation(FRotationMatrix::MakeFromX(CrouchCoverDirection.Right).ToQuat());

    ArrowLeft->SetRelativeRotation(LeftRot);
    ArrowRight->SetRelativeRotation(RightRot);
    ArrowLeftWall->SetRelativeRotation(LeftRotWall);
    ArrowRightWall->SetRelativeRotation(RightRotWall);
}


#if WITH_EDITORONLY_DATA
void ACoverPoint::NormalizeDirs()
{
    StandCoverDirection.Left.Normalize();
    StandCoverDirection.Right.Normalize();
    CrouchCoverDirection.Left.Normalize();
    CrouchCoverDirection.Right.Normalize();
    RerunConstructionScripts();
}

void ACoverPoint::GetDirsFromSelf()
{
    StandCoverDirection.Left = GetActorRightVector();
    StandCoverDirection.Right = GetActorRightVector() * -1.0f;
    CrouchCoverDirection.Left = GetActorRightVector();
    CrouchCoverDirection.Right = GetActorRightVector() * -1.0f;

    const FVector RailDir = (CoverRail.End - CoverRail.Start).GetSafeNormal();
    CoverRail.Direction = RailDir;

    RerunConstructionScripts();
}
#endif //WITH_EDITORONLY_DATA

void ACoverPoint::StopPreviewCoverAnim() {
}

void ACoverPoint::SetStandCoverType(const EStandCoverType& NewCoverType) {
}

void ACoverPoint::SetCrouchCoverType(const ECrouchCoverType& NewCoverType) {
}

void ACoverPoint::ResetCoverTypes() {
}

void ACoverPoint::PreviewCoverAnim() {
}


