#include "FireAlarmSystem.h"

AFireAlarmSystem::AFireAlarmSystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->bFireAlarmOn = false;
}

void AFireAlarmSystem::TriggerFireAlarm() {
}

void AFireAlarmSystem::NetMulticast_FireAlarmTriggered_Implementation() {
}

void AFireAlarmSystem::NetMulticast_FireAlarmStopped_Implementation() {
}

bool AFireAlarmSystem::IsFireAlarmOn() const {
    return false;
}

AFireAlarmSystem* AFireAlarmSystem::GetFireAlarmSystem(const UObject* WorldContextObject) {
    return NULL;
}

void AFireAlarmSystem::ForceStopFireAlarm() {
}




