#include "CharacterProxy.h"

UCharacterProxy::UCharacterProxy() {
}

bool UCharacterProxy::IsPlayer() {
    return false;
}

bool UCharacterProxy::IsLocalPlayer() {
    return false;
}

FBPUniqueNetId UCharacterProxy::GetUniqueNetId() {
    return FBPUniqueNetId{};
}

URosterTrait* UCharacterProxy::GetTrait(bool& bIsUnlocked) {
    return NULL;
}

ETeamType UCharacterProxy::GetTeam() {
    return ETeamType::TT_NONE;
}

FText UCharacterProxy::GetStatus() {
    return FText::GetEmpty();
}

int32 UCharacterProxy::GetNumber() {
    return 0;
}

FText UCharacterProxy::GetName() {
    return FText::GetEmpty();
}

FRosterLoadout UCharacterProxy::GetLoadout() {
    return FRosterLoadout{};
}

bool UCharacterProxy::GetIsReady() {
    return false;
}

TSoftObjectPtr<UTexture2D> UCharacterProxy::GetImage() {
    return NULL;
}

float UCharacterProxy::GetHealth() {
    return 0.0f;
}

FText UCharacterProxy::GetFirstName() {
    return FText::GetEmpty();
}


