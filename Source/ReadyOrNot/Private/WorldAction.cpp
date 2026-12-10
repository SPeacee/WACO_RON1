#include "WorldAction.h"
#include "Components/SceneComponent.h"
// Framework
#include "Components/ArrowComponent.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

AWorldAction::AWorldAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->bIsEnabled = true;
    this->Activity = NULL;
    this->bMoveTo = true;
    this->bDoOnce = false;
    this->MaxDistanceToConsider = 1000.00f;
    this->bUseMaxZDistance = false;
    this->MaxZDistanceToConsider = 1000.00f;
    this->bUseWhitelist = false;
    this->bRefireEvents = false;
    this->bAllowSuspicious = true;
    this->bAllowUnalert = true;
    this->bAllowAlert = true;

#if WITH_EDITORONLY_DATA
	SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
	this->SpriteEditor->SetupAttachment(RootComponent);
	this->ArrowDirection = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("SpawnDirection"));
	this->ArrowDirection->SetupAttachment(RootComponent);
	this->ArrowDirection->ArrowSize = 0.5f;
	this->ArrowDirection->ArrowColor = FColor::Yellow;
	this->ArrowDirection->SetRelativeLocation(FVector(10.0f, 0.0f, 0.0f));
	this->SpriteEditor->SetRelativeScale3D(FVector(0.12f, 0.12f, 0.12f));
	this->SpriteEditor->AlwaysLoadOnClient = false;
	this->SpriteEditor->AlwaysLoadOnServer = false;
	this->SpriteEditor->bIsScreenSizeScaled = false;

	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Elements/T_WorldAction.T_WorldAction")
	);
	if (SpriteTexture.Succeeded())
	{
		this->SpriteEditor->Sprite = SpriteTexture.Get();
	}
#endif // WITH_EDITORONLY_DATA
}

void AWorldAction::SetIsEnabled(bool bInIsEnabled) {
}

bool AWorldAction::GetIsEnabled() const {
    return false;
}


