#include "ZoneManager.h"
// Framework
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

AZoneManager::AZoneManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {

	// Framework
#if WITH_EDITORONLY_DATA

	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Elements/T_Zone.T_Zone")
	);
	if (SpriteTexture.Succeeded() && GetSpriteComponent())
	{
		GetSpriteComponent()->Sprite = SpriteTexture.Get();
	}
#endif // WITH_EDITORONLY_DATA
}

bool AZoneManager::HasValidZone(ACyberneticCharacter* Character, ECurrentZoneTransitionState ZoneDirection) {
    return false;
}

ACombatMoveZone* AZoneManager::FindNextZone(ACyberneticCharacter* Character) {
    return NULL;
}


