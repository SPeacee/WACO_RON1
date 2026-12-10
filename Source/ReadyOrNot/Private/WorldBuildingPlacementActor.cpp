#include "WorldBuildingPlacementActor.h"
#include "Components/SceneComponent.h"
// Framework
#include "Components/ArrowComponent.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

AWorldBuildingPlacementActor::AWorldBuildingPlacementActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultScene"));
    this->Activity = NULL;
    this->InUseByController = NULL;
    this->ActivityInstance = NULL;
    this->MoveToActivityInstance = NULL;
    this->DefaultScene = (USceneComponent*)RootComponent;

	// Framework
#if WITH_EDITORONLY_DATA
	SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
	this->SpriteEditor->SetupAttachment(RootComponent);
	this->ArrowDirection = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("SpawnDirection"));
	this->ArrowDirection->SetupAttachment(RootComponent);
	this->ArrowDirection->ArrowSize = 0.5f;
	this->ArrowDirection->ArrowColor = FColor(0, 128, 255, 255);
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

void AWorldBuildingPlacementActor::OnWorldBuildingActivityFinished(UBaseActivity* InActivity, ACyberneticController* CyberneticController) {
}


