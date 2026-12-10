#include "ReflectionProbe.h"
#include "FMODAudioComponent.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

AReflectionProbe::AReflectionProbe(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AudioComponent = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("Audio Component"));
    this->RootComponent = AudioComponent;
    this->RoomSize = 0;
    this->Volume = 0.00f;
    this->bDeleteOnRegeneration = true;
}

void AReflectionProbe::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    // I added this GetSpriteComponent() to the FMODAudioComponent so I can access the Private SpriteComponent
    if (AudioComponent->GetSpriteComponent())
    {
        if (UTexture2D* Texture = LoadObject<UTexture2D>(NULL, TEXT("/AudioWidgets/AudioFader/AudioFader_Normal.AudioFader_Normal")))
        {
            AudioComponent->GetSpriteComponent()->SetSprite(Texture);
        }
        AudioComponent->GetSpriteComponent()->SetRelativeScale3D(FVector(0.66f, 0.66f, 0.66f));
        AudioComponent->GetSpriteComponent()->bIsScreenSizeScaled = false;
    }
};
