#include "CommPingSetup.h"

UCommPingSetup::UCommPingSetup() {
    this->bDisable = false;
    this->MaxNumberOfPingsPerOwner = 4;
    this->IconLifetime = 15.00f;
    this->IconFadeDuration = 0.50f;
    this->IconDisplacement = 5.00f;
    this->SameIconDistance = 30.00f;
    this->CharacterIconBone = TEXT("Head");
    this->MinimalTextDistance = 5;
    this->ADSIconOpacity = 0.05f;
    this->ADSIconRelativeDistance = 0.10f;
    this->NonRecentIconOpacity = 0.20f;
    this->TapTapDistance = 100.00f;
}


