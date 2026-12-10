#include "ReactionInterestPoint.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

AReactionInterestPoint::AReactionInterestPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    //this->BillboardComponent = NULL;
    BillboardComponent = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("BillboardComponent"));
    this->BillboardComponent->SetupAttachment(RootComponent);

    static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
        TEXT("/Game/ReadyOrNot/UI/Elements/CharacterReactionVolume/T_ReactionVolumeInterestPoint.T_ReactionVolumeInterestPoint")
    );
    if (SpriteTexture.Succeeded())
    {
        this->BillboardComponent->Sprite = SpriteTexture.Get();
    }
}


