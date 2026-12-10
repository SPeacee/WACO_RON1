#include "CombatMoveZone.h"
// Framework
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

ACombatMoveZone::ACombatMoveZone(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bGenerateOverlapEventsDuringLevelStreaming = true;
    this->bIsZoneActivated = true;
    this->ZonePriority = EZonePriority::Neutral;
    this->AllowableStates.Add(EAIAwarenessState::Alerted);
	this->AllowableStates.Add(EAIAwarenessState::Suspicious);
	this->AllowableStates.Add(EAIAwarenessState::Unalerted);
    this->bDisableOnSWATOverlap = true;
    this->bDisablePermanently = false;
    this->bDisableLinkedZonesPermanently = false;
    this->MaxSuspectCount = 2;
    this->Probability = 0.50f;
	this->bColored = true;
	this->BrushColor = FColor::Yellow;

	// Framework
#if WITH_EDITORONLY_DATA
	SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
	this->SpriteEditor->SetupAttachment(RootComponent);
	this->SpriteEditor->SetRelativeScale3D(FVector(0.5f));
	this->SpriteEditor->AlwaysLoadOnClient = false;
	this->SpriteEditor->AlwaysLoadOnServer = false;
	this->SpriteEditor->bIsScreenSizeScaled = false;

	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Elements/T_Zone.T_Zone")
	);
	if (SpriteTexture.Succeeded())
	{
		this->SpriteEditor->Sprite = SpriteTexture.Get();
	}
#endif // WITH_EDITORONLY_DATA
}


