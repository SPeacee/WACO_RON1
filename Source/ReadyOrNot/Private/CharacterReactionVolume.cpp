#include "CharacterReactionVolume.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

ACharacterReactionVolume::ACharacterReactionVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bColored = true;
    this->BrushColor = FColor(255, 200, 0, 255);
    this->bUseStealthVoiceLines = false;
    this->bUseEligibleSpeakersOnly = false;
    this->bUseSpecificVoiceLines = false;
    this->InspectTimeBeforeReaction = 2.00f;
    this->TimeBetweenReactionAttempts = 5.00f;
    this->TimeWithoutCombat = 15.00f;
    this->MaxReactions = 1;
    this->bSwatOnly = true;

#if WITH_EDITORONLY_DATA // Framework
	SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
	this->SpriteEditor->SetupAttachment(RootComponent);
	this->SpriteEditor->SetRelativeScale3D(FVector(0.2f, 0.2f, 0.2f));
	this->SpriteEditor->bIsScreenSizeScaled = true;

	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Elements/CharacterReactionVolume/T_ReactionVolumeIcon.T_ReactionVolumeIcon")
	);

	if (SpriteTexture.Succeeded() && SpriteEditor)
	{
		SpriteEditor->Sprite = SpriteTexture.Get();
	}
#endif // WITH_EDITORONLY_DATA
}

void ACharacterReactionVolume::ReactionLengthReady(float Length) {
}

void ACharacterReactionVolume::PlayReaction(AReadyOrNotCharacter* Character) {
}

void ACharacterReactionVolume::OnTaggedVolumeTriggered(ACharacterReactionVolume* Volume, FName Tag) {
}

void ACharacterReactionVolume::OnOverlapEnd(AActor* OverlappedActor, AActor* OtherActor) {
}

void ACharacterReactionVolume::OnOverlapBegin(AActor* OverlappedActor, AActor* OtherActor) {
}

void ACharacterReactionVolume::AttemptReaction() {
}


