#include "ReportableActor.h"
#include "Components/SceneComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"
#include "ScoringComponent.h"
//Framework
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"
#include "Components/BoxComponent.h"
#include "Components/SphereComponent.h"
#include "Components/CapsuleComponent.h"

AReportableActor::AReportableActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root Component"));
    this->bReportableEnabled = true;
    this->bHasBeenReported = false;
    this->ReportedBy = NULL;
    this->bDisableOnNoMatchingObjective = true;
    this->bDisableWhileMatchingObjectiveHidden = true;
    this->ReportableName = FText::FromString(TEXT("Reportable"));
    this->ReportVoiceLine = TEXT("[CALL]CollectEvidence");
    this->bUseSpecificReportVoiceLines = false;
    this->bFallbackToDefaultVoiceLine = true;
    this->bTocResponseOnReport = true;
    this->ShapeComponent = NULL;
    this->Shape = Box;
    this->Radius = 50.00f;
    this->ZHeight = 200.00f;
    this->BoxExtents = FVector(200.0f); // Framework runtime discovered value.
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->InteractableComponent->SetupAttachment(RootComponent);

#if WITH_EDITORONLY_DATA
    this->TriggerShapeOffset = FTransform::Identity;

    // Sprite
    this->EditorSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
    this->EditorSprite->SetupAttachment(RootComponent);
    this->EditorSprite->SetRelativeScale3D(FVector(0.2f));
    this->EditorSprite->bIsScreenSizeScaled = false;

    static ConstructorHelpers::FObjectFinder<UTexture2D> SpriteTextureFinder(TEXT("/Game/ReadyOrNot/UI/HUD_Revised/Matt/RadioTOC_Frame3.RadioTOC_Frame3"));
    if (SpriteTextureFinder.Succeeded())
    {
        EditorSprite->SetSprite(SpriteTextureFinder.Object);
    }

#endif // WITH_EDITORONLY_DATA
}

#if WITH_EDITORONLY_DATA
void AReportableActor::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);

    switch (Shape)
    {
    case EVolumeShape::Box:
    {
        FName ShapeName = *FString::Printf(TEXT("BoxComponent_0"));
        UBoxComponent* BoxComponent = NewObject<UBoxComponent>(this, ShapeName);
        ShapeComponent = BoxComponent;

        BoxComponent->CreationMethod = EComponentCreationMethod::UserConstructionScript;
        BoxComponent->RegisterComponent();
        BoxComponent->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
        BoxComponent->SetVisibility(true);
        BoxComponent->SetBoxExtent(BoxExtents);
        BoxComponent->ShapeColor = FColor(168, 0, 255, 255); // Purple
        BoxComponent->SetLineThickness(1.0f);
        BoxComponent->SetCollisionProfileName(FName(TEXT("Trigger")));
        BoxComponent->SetCanEverAffectNavigation(false);
        break;
    }

    case EVolumeShape::Sphere:
    {
        FName ShapeName = *FString::Printf(TEXT("SphereComponent_0"));
        USphereComponent* SphereComponent = NewObject<USphereComponent>(this, ShapeName);
        ShapeComponent = SphereComponent;

        SphereComponent->CreationMethod = EComponentCreationMethod::UserConstructionScript;
        SphereComponent->RegisterComponent();
        SphereComponent->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
        SphereComponent->SetVisibility(true);
        SphereComponent->SetSphereRadius(Radius);
        SphereComponent->ShapeColor = FColor(168, 0, 255, 255); // Purple
        SphereComponent->SetCollisionProfileName(FName(TEXT("Trigger")));
        SphereComponent->SetCanEverAffectNavigation(false);
        break;
    }

    case EVolumeShape::Capsule:
    {
        FName ShapeName = *FString::Printf(TEXT("CapsuleComponent_0"));
        UCapsuleComponent* CapsuleComponent = NewObject<UCapsuleComponent>(this, ShapeName);
        ShapeComponent = CapsuleComponent;

        CapsuleComponent->CreationMethod = EComponentCreationMethod::UserConstructionScript;
        CapsuleComponent->RegisterComponent();
        CapsuleComponent->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
        CapsuleComponent->SetVisibility(true);
        CapsuleComponent->SetCapsuleSize(Radius, ZHeight / 2.0f);
        CapsuleComponent->ShapeColor = FColor(168, 0, 255, 255); // Purple
        CapsuleComponent->SetCollisionProfileName(FName(TEXT("Trigger")));
        CapsuleComponent->SetCanEverAffectNavigation(false);
        break;
    }

    };

    // Framework addition to move construction script generated component.
    if (ShapeComponent)
    {
        ShapeComponent->SetRelativeTransform(TriggerShapeOffset);
    }

}
#endif // WITH_EDITORONLY_DATA

void AReportableActor::SetReportableEnabled(bool bEnable) {
}

void AReportableActor::OnRep_bReportableEnabled() {
}

void AReportableActor::DisableReportableIfNoMatchingObjective() {
}

void AReportableActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AReportableActor, bReportableEnabled);
}


