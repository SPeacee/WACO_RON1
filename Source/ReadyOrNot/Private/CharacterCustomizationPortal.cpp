#include "CharacterCustomizationPortal.h"
#include "Components/ArrowComponent.h"
#include "Components/BillboardComponent.h"
#include "InteractableComponent.h"

ACharacterCustomizationPortal::ACharacterCustomizationPortal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->CustomizationCharacter = NULL;
    this->InteractableComponent = (UInteractableComponent*)RootComponent;
    this->BillboardComponent = CreateDefaultSubobject<UBillboardComponent>(TEXT("Sprite"));
    this->CharacterSpawnPoint = CreateDefaultSubobject<UArrowComponent>(TEXT("CharacterSpawnPoint"));
    this->bHasLocked = false;
    this->BillboardComponent->SetupAttachment(RootComponent);
    this->CharacterSpawnPoint->SetupAttachment(RootComponent);
}

void ACharacterCustomizationPortal::UpdateCharacterLookOverride(FName Head, FName Body) {
}

bool ACharacterCustomizationPortal::SaveCharacterLookOverride(FName InHead, FName InBody) {
    return false;
}

bool ACharacterCustomizationPortal::IsDLCLocked(FCharacterPersonalizationData Data) {
    return false;
}

void ACharacterCustomizationPortal::GetCustomizationEntries(TArray<FCharacterPersonalizationData>& OutHeads, TArray<FCharacterPersonalizationData>& OutBodys) {
}

bool ACharacterCustomizationPortal::GetCurrentCharacterLookOverride(FName& OutHead, FName& OutBody) {
    return false;
}

bool ACharacterCustomizationPortal::GetCharacterLookOverride(FName Head, FName Body, FCharacterLookOverride& OutCharacterLookOverride) {
    return false;
}

void ACharacterCustomizationPortal::GetAllCompatibleHeads(FName InBody, TArray<FName>& OutHeads) {
}

void ACharacterCustomizationPortal::GetAllCompatibleBodies(FName InHead, TArray<FName>& OutBodies) {
}


