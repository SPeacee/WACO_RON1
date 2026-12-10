#include "MissionEventController.h"
#include "Components/SceneComponent.h"
// Framework
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

AMissionEventController::AMissionEventController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->Events.AddDefaulted(1);

	// Framework
#if WITH_EDITORONLY_DATA
	SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
	this->SpriteEditor->SetupAttachment(RootComponent);
	this->SpriteEditor->SetRelativeScale3D(FVector(0.3f));
	this->SpriteEditor->AlwaysLoadOnClient = false;
	this->SpriteEditor->AlwaysLoadOnServer = false;
	this->SpriteEditor->bIsScreenSizeScaled = false;

	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Elements/T_Event.T_Event")
	);
	if (SpriteTexture.Succeeded())
	{
		this->SpriteEditor->Sprite = SpriteTexture.Get();
	}
#endif // WITH_EDITORONLY_DATA
}


