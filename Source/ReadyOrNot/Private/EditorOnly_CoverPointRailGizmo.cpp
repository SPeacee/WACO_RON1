#include "EditorOnly_CoverPointRailGizmo.h"
#include "Components/TextRenderComponent.h"
#include "Engine/Texture2D.h"
#include "Kismet/KismetMathLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "CoverPoint.h"
#include "Components/StaticMeshComponent.h"

AEditorOnly_CoverPointRailGizmo::AEditorOnly_CoverPointRailGizmo()
{
    RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootScene"));
    RootScene = (USceneComponent*)RootComponent;
#if WITH_EDITORONLY_DATA
    TextComponent = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("TextComponent"));
    this->TextComponent->SetupAttachment(RootComponent);

    static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> MI_Opaque(
        TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque.WorldGen_TextMaterialOpaque")
    );
    if (MI_Opaque.Succeeded() && TextComponent)
    {
        TextComponent->SetMaterial(0, MI_Opaque.Get());
    }

    // Rail Box Mesh
    EditorRailBox = CreateEditorOnlyDefaultSubobject<UStaticMeshComponent>(TEXT("EditorRailBox"));
    this->EditorRailBox->SetupAttachment(RootComponent);
    this->EditorRailBox->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->EditorRailBox->SetVisibility(false);

    static ConstructorHelpers::FObjectFinderOptional<UStaticMesh> PlaneMesh(
        TEXT("/Engine/EngineMeshes/Cube.Cube")
    );
    if (EditorRailBox && PlaneMesh.Succeeded())
    {
        EditorRailBox->SetStaticMesh(PlaneMesh.Get());
    }

    static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> RailMaterial(
        TEXT("/Game/Mods/Tools/Assets/MI_CoverRail_Opaque.MI_CoverRail_Opaque")
    );
    if (RailMaterial.Succeeded())
    {
        EditorRailBox->SetMaterial(0, RailMaterial.Get());
    }

    bIsEditorOnlyActor = true;
    TextComponent->SetText(FText::FromString("<--- Rail Gizmo --->"));
    TextComponent->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    TextComponent->SetVerticalAlignment(EVerticalTextAligment::EVRTA_TextCenter);
    TextComponent->SetTextRenderColor(FColor(112, 109, 0, 255));
    TextComponent->SetWorldSize(18.0f);

    // Defaults
    bShowDebugRail = true;
    bSelected = false;
    QuickAdd = nullptr;

#endif //WITH_EDITORONLY_DATA
}

void AEditorOnly_CoverPointRailGizmo::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);

    bIsEditorOnlyActor = true;

    if (QuickAdd)
    {
        CoverPoints.Empty();
        CoverPointTransforms.Empty();

        TArray<AActor*> FoundActors;
        TArray<ACoverPoint*> FoundCoverPoints;

        UGameplayStatics::GetAllActorsOfClass(GetWorld(), ACoverPoint::StaticClass(), FoundActors);
        for (AActor* a : FoundActors) { FoundCoverPoints.Add(Cast<ACoverPoint>(a)); }

        for (int32 i = 0; i < FoundCoverPoints.Num(); ++i)
        {
            ACoverPoint* CoverPoint = FoundCoverPoints[i];

            for (int32 j = 0; j < QuickAdd->CoverRail.CoverPoints.Num(); ++j)
            {
                if (CoverPoint->Index == QuickAdd->CoverRail.CoverPoints[j].Index)
                {
                    CoverPoints.Add(CoverPoint);
                    break;
                }
            }
        }

        const FVector QuickAddStart = QuickAdd->CoverRail.Start;
        const FVector QuickAddEnd = QuickAdd->CoverRail.End;
        const FVector CoverRailMidPoint = (QuickAddStart + QuickAddEnd) * 0.5f;

        const FTransform NewT = FTransform(QuickAdd->GetActorRotation(), CoverRailMidPoint + FVector(0.0f, 0.0f, 50.0f), FVector(1.0));
        this->SetActorTransform(NewT);

        for (int32 i = 0; i < CoverPoints.Num(); ++i)
        {
            if (CoverPoints[i]) 
            {
                CoverPointTransforms.Add(CoverPoints[i]->GetActorTransform().GetRelativeTransform(NewT));
            }
        }

        RailStart = GetActorTransform().InverseTransformPosition(QuickAddStart + FVector(0.0f, 0.0f, 20.0f));
        RailEnd = GetActorTransform().InverseTransformPosition(QuickAddEnd + FVector(0.0f, 0.0f, 20.0f));
        RailDirection = QuickAdd->CoverRail.Direction;
        RailDirection_Normalized = RailDirection.GetSafeNormal();

        QuickAdd = nullptr;
    }

    {
        const FVector RelativeRailStart = GetActorTransform().InverseTransformPosition(RailStart);
        const FVector RelativeRailEnd = GetActorTransform().InverseTransformPosition(RailEnd);
        RailDirection_Normalized = (RelativeRailEnd - RelativeRailStart).GetSafeNormal();
    }


    TArray<FCoverPointIndex> CoverIndicies;
    for (ACoverPoint* CoverPoint : CoverPoints)
    {
        if (CoverPoint)
        {
            FCoverPointIndex Indicie;
            Indicie.Location = CoverPoint->GetActorLocation();
            Indicie.Index = CoverPoint->Index;

            CoverIndicies.Add(Indicie);
        }
    }

    for (int32 i = 0; i < CoverPointTransforms.Num(); ++i)
    {
        if (!CoverPoints.IsValidIndex(i) || !IsValid(CoverPoints[i]))
        {
            continue;
        }

        ACoverPoint* CoverPoint = CoverPoints[i];
        FTransform* iTransform = &CoverPointTransforms[i];

        const FVector NewLocation = GetActorTransform().TransformPosition(iTransform->GetLocation());
        const FRotator NewRotation = GetActorTransform().TransformRotation(iTransform->GetRotation()).Rotator();

        CoverPoint->SetActorTransform(FTransform(NewRotation, NewLocation, FVector(1.0f)));
        
        const FVector NewRailStart = GetTransform().TransformPosition(RailStart) - FVector(0.0f, 0.0f, 20.0f);
        const FVector NewRailEnd = GetTransform().TransformPosition(RailEnd) - FVector(0.0f, 0.0f, 20.0f);

        FCoverRail NewRail;
        NewRail.CoverPoints = CoverIndicies;
        NewRail.Start = NewRailStart;
        NewRail.End = NewRailEnd;
        NewRail.Direction = (NewRailEnd - NewRailStart).GetSafeNormal();
        
        CoverPoint->CoverRail = NewRail;
        CoverPoint->Location_EditorOnly = NewLocation;

    }
    if (EditorRailBox)
    {
        const bool BoxPreview = bShowDebugRail && !CoverPoints.IsEmpty();

        EditorRailBox->SetVisibility(BoxPreview);
        if (BoxPreview)
        {
            const FVector CoverRailMidPoint = (RailStart + RailEnd) * 0.5f;
            const float Distance = FVector::Distance(RailStart, RailEnd);

            const FQuat newBoxRotation = GetActorTransform().InverseTransformRotation(FRotationMatrix::MakeFromX(RailDirection_Normalized).ToQuat());
            const FVector rightVector = FRotationMatrix(newBoxRotation.Rotator()).GetScaledAxis(EAxis::Y);

            const FVector newBoxLocation = CoverRailMidPoint + FVector(rightVector.X * 40.0f, rightVector.Y * 40.0f, 5.0f);
            const FVector newBoxScale = FVector(Distance / 256.0f, 0.02f, 0.3f);

            EditorRailBox->SetRelativeTransform(FTransform(newBoxRotation, newBoxLocation, newBoxScale));

        }
    }
}