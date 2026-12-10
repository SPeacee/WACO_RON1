#include "TOCManager.h"
#include "Components/SceneComponent.h"
#include "Net/UnrealNetwork.h"

ATOCManager::ATOCManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->VoiceSoundSource = NULL;
}

void ATOCManager::StopTOCAudio(bool bClearQueue) {
}

void ATOCManager::StartTOCResponseWithSpeaker(const FString& Line, const FString& Speaker, bool bIsNetworked, ETOCPriority Priority) {
}

void ATOCManager::StartTOCResponse(const FString& Line, bool bIsNetworked, ETOCPriority Priority) {
}

void ATOCManager::Multicast_PlayTOCSound2D_Implementation(const FString& Filename, const FString& Speaker) {
}

void ATOCManager::IterateTOCQueue() {
}

bool ATOCManager::IsTOCSpeakingLine(const FString& Line) const {
    return false;
}

bool ATOCManager::IsTOCSpeaking() const {
    return false;
}

FString ATOCManager::GetCharacterName() const {
    return TEXT("");
}

ATOCManager* ATOCManager::Get() {
    return NULL;
}

void ATOCManager::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATOCManager, QueuedTOCData);
}


