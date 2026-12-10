#include "AIDataLookupTable.h"

FAIDataLookupTable::FAIDataLookupTable() {
    this->Archetype = NULL;
    this->bCanRoam = false;
    this->bIsLeaderOfFaction = false;
    this->bCanAutoMoveWhenArrested = false;
    this->ChanceToFireGunOnDeath = 0.00f;
    this->SpawningTeamType = ETeamType::TT_NONE;
    this->bOverrideControllerClass = false;
    this->bChanceToSurrenderWithItem = false;
    this->bOverrideSurrenderWithItemChance = false;
    this->SurrenderWithItemChance = 0.00f;
    this->bCanEverSuicide = false;
    this->bOverrideSuicideChance = false;
    this->SuicideChance = 0.00f;
    this->bImmuneToGas = false;
    this->bImmuneToToxicGas = false;
    this->bCanBeEscorted = false;
    this->EscortLHandPoints = NULL;
    this->bOverrideHealth = false;
    this->Health = 0.00f;
    this->bOverrideSuspectAccuracy = false;
    this->SuspectAccuracy = 0.00f;
    this->bOverrideShrinkAccuracyConeAtRangeScale = false;
    this->ShrinkAccuracyConeAtRangeScale = 0.00f;
    this->bOverrideStressUntilWeaponRaise = false;
    this->StressUntilWeaponRaise = 0.00f;
    this->bIsUnique = false;
}

