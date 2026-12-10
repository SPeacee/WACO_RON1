#include "TableTennisPlayer.h"

ATableTennisPlayer::ATableTennisPlayer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOnlyRelevantToOwner = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->TargetGame = NULL;
}

void ATableTennisPlayer::Server_StopPlaying_Implementation() {
}

void ATableTennisPlayer::Server_SetPosition_Implementation(float NewPosition) {
}


