#include "HitRegistrationSettings.h"

UHitRegistrationSettings::UHitRegistrationSettings() {
    this->bEnableValidation = false;
    this->HitscanForgiveness = 50.00f;
    this->ShooterForgiveness = 250.00f;
    this->TraceDistanceForgiveness = 5.00f;
    this->SnapshotVelocityFactor = 1.00f;
}


