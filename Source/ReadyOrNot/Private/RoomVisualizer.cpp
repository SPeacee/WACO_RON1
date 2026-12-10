#include "RoomVisualizer.h"
#include "Components/SceneComponent.h"

ARoomVisualizer::ARoomVisualizer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->bIsEditorOnlyActor = true;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultScene"));
    this->DefaultScene = (USceneComponent*)RootComponent;
    this->Size = ERoomSize::Small;
}


