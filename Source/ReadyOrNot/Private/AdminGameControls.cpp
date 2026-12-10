#include "AdminGameControls.h"

UAdminGameControls::UAdminGameControls() : UUserWidget(FObjectInitializer::Get()) {
}

void UAdminGameControls::KickPlayer(APlayerState* KickingPlayerState, FText Reason) {
}

bool UAdminGameControls::IsAdmin() {
    return false;
}

void UAdminGameControls::GetKickablePlayers(TArray<APlayerState*>& KickablePlayers) {
}


