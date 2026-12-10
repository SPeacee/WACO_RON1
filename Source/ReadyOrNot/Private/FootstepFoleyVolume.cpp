#include "FootstepFoleyVolume.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

AFootstepFoleyVolume::AFootstepFoleyVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bColored = true;
    this->BrushColor.R = 0;
    this->BrushColor.G = 128;
    this->BrushColor.B = 255;
    this->BrushColor.A = 255;
    this->FootstepFoleyEvent = NULL;
    this->FootstepFoleyEventFirstPerson = NULL;
    this->bNPCsTriggerFootstepFoley = true;

	// Framework
	#if WITH_EDITORONLY_DATA
		SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
		this->SpriteEditor->SetupAttachment(RootComponent);
		this->SpriteEditor->SetRelativeScale3D(FVector(0.2f, 0.2f, 0.2f));
		this->SpriteEditor->AlwaysLoadOnClient = false;
		this->SpriteEditor->AlwaysLoadOnServer = false;
		this->SpriteEditor->bIsScreenSizeScaled = true;

		static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
			TEXT("/Game/ReadyOrNot/UI/Elements/kick.kick")
		);

		if (SpriteTexture.Succeeded() && SpriteEditor)
		{
			SpriteEditor->Sprite = SpriteTexture.Get();
		}
	#endif // WITH_EDITORONLY_DATA
}

void AFootstepFoleyVolume::OnOverlapEnd(AActor* OverlappedActor, AActor* OtherActor) {
}

void AFootstepFoleyVolume::OnOverlapBegin(AActor* OverlappedActor, AActor* OtherActor) {
}


