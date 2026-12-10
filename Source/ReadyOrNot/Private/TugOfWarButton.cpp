#include "TugOfWarButton.h"

ATugOfWarButton::ATugOfWarButton(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCompleteIcon = false;
    this->bHoldButtonPrompt = true;
    this->OnlyTeamUse = ETeamType::TT_NONE;
    this->Mover = NULL;
    this->CurrentUser = NULL;
}

void ATugOfWarButton::OnInfluencerStunned(APlayerCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser) {
}

void ATugOfWarButton::OnInfluencerKilled(AActor* Causer, ACharacter* InstigatorCharacter, ACharacter* KilledCharacter, const FDamageEvent& DamageEvent, APlayerState* LastPlayerState) {
}

void ATugOfWarButton::OnInfluencerArrested(APlayerCharacter* ArrestedCharacter, APlayerCharacter* InstigatorCharacter) {
}


