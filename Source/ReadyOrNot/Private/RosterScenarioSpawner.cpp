#include "RosterScenarioSpawner.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"


ARosterScenarioSpawner::ARosterScenarioSpawner(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Icons/Planning/premission-map-buddies-icon.premission-map-buddies-icon")
	);
	if (SpriteTexture.Succeeded())
	{
		GetSpriteComponent()->Sprite = SpriteTexture.Get();
	}
	GetSpriteComponent()->SetRelativeScale3D(FVector(0.33f, 0.33f, 0.33f));
}


