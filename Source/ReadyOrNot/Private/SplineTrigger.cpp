#include "SplineTrigger.h"
#include "Components/SplineComponent.h"
#include "Components/BillboardComponent.h"

ASplineTrigger::ASplineTrigger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->bInvertBounds = false;
    this->bEnabled = true;
    this->bDrawDebugElements = false;
    this->bIsOutsideSplineEnclosure = false;
    this->SplineComponent = CreateDefaultSubobject<USplineComponent>(TEXT("Spline Component"));

	// Framework
#if WITH_EDITORONLY_DATA

	if (SplineComponent)
	{
		SplineComponent->EditorUnselectedSplineSegmentColor = FLinearColor(1.0f, 0.0f, 0.91f, 1.0f);
	}

	SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
	this->SpriteEditor->SetupAttachment(SplineComponent);
	this->SpriteEditor->SetRelativeScale3D(FVector(0.2f, 0.2f, 0.2f));
	this->SpriteEditor->SetRelativeLocation(FVector(0.0f, 0.0f, 35.0f));
	this->SpriteEditor->SetVisibility(true);
	this->SpriteEditor->bIsScreenSizeScaled = true;

	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Engine/EditorResources/S_TriggerCapsule.S_TriggerCapsule")
	);

	if (SpriteTexture.Succeeded() && SpriteEditor)
	{
		SpriteEditor->Sprite = SpriteTexture.Get();
	}
#endif // WITH_EDITORONLY_DATA
}

void ASplineTrigger::ToggleDrawDebug() {
}

void ASplineTrigger::OnSplineEnclosureExited_Implementation(APlayerCharacter* PlayerCharacter) {
}

void ASplineTrigger::OnSplineEnclosureEntered_Implementation(APlayerCharacter* PlayerCharacter) {
}

bool ASplineTrigger::IsOutsideSplineEnclosure() const {
    return false;
}

bool ASplineTrigger::IsLocationOutsideSplineEnclosure(FVector Location) const {
    return false;
}

bool ASplineTrigger::IsInsideSplineEnclosure() const {
    return false;
}

bool ASplineTrigger::IsActorOutsideSplineEnclosure(AActor* InActor) const {
    return false;
}

bool ASplineTrigger::IsActorInsideSplineEnclosure(AActor* InActor) const {
    return false;
}

void ASplineTrigger::EnableTrigger() {
}

void ASplineTrigger::DisableTrigger() {
}


