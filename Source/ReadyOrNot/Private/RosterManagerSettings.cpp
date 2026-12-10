#include "RosterManagerSettings.h"

URosterManagerSettings::URosterManagerSettings() {
    this->RosterSize = 7;
    this->NumRecruitableCharacters = 3;
    this->AdditionalRosterSlots.AddDefaulted(5);
    this->MaximumStartingStress = 0.20f;
    this->AvailableTraits.AddDefaulted(14);
    this->MissionsUntilTraitUnlockable = 2;
    this->DeathChance = 0.50f;
    this->MaxIncapacitationTime = 3;
    this->MaxStressWhenIncapacitated = 0.90f;
    this->MaxOfficersFiredAtOnce = 1;
    this->StressGainForOfficerFired = 0.15f;
    this->MaxStressForOfficerFired = 0.90f;
    this->StressGainForOfficerKilled = 0.20f;
    this->StressGainForPlayerKilled = 0.15f;
    this->StressGainForExfil = 0.05f;
    this->StressGainForActiveShooterExfil = 0.25f;
    this->StressGainForOfficerNotExfil = 0.50f;
    this->StressGainForFriendlyKilledByPlayer = 0.05f;
    this->StressGainForFriendlyKilledByPlayerBase = 3.00f;
    this->MinBaseStressGainForKill = 0.04f;
    this->MaxBaseStressGainForKill = 0.08f;
    this->StressMultiplierForKillInstigator = 1.30f;
    this->StressMultiplierForCivilianKill = 2.00f;
    this->StressLossForCivilianArrest = 0.03f;
    this->StressLossForSuspectArrest = 0.08f;
    this->PassiveStressLoss = 0.12f;
    this->MaxCharactersInTherapy = 3;
    this->MinimumStressForTherapy = 0.50f;
    this->TherapistTimeScale = 2.00f;
}


