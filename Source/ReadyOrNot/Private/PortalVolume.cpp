#include "PortalVolume.h"
#include "Components/BrushComponent.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

APortalVolume::APortalVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bGenerateOverlapEventsDuringLevelStreaming = true;
    this->bIsOutside = false;
    this->bSameRoom = false;
    this->PortalType = Horizontal;
	// Framework
	this->bColored = true;
	this->BrushColor = FColor(100, 40, 255, 255);
	#if WITH_EDITORONLY_DATA
		SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
		this->SpriteEditor->SetupAttachment(RootComponent);
		this->SpriteEditor->SetRelativeScale3D(FVector(0.2f, 0.2f, 0.2f));
		this->SpriteEditor->SetRelativeLocation(FVector(15.0f, 0.0f, 0.0f));
		this->SpriteEditor->AlwaysLoadOnClient = false;
		this->SpriteEditor->AlwaysLoadOnServer = false;
		this->SpriteEditor->bIsScreenSizeScaled = false;

		static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
			TEXT("/Game/ReadyOrNot/UI/Elements/T_Portal.T_Portal")
		);
		if (SpriteTexture.Succeeded())
		{
			this->SpriteEditor->Sprite = SpriteTexture.Get();
		}
	#endif // WITH_EDITORONLY_DATA

	
}


