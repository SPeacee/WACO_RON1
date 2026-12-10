#include "ElectricalSystem.h"
#include "Net/UnrealNetwork.h"

AElectricalSystem::AElectricalSystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->bPowerOn = true;
    this->bEnableBackupGenerator = true;
    this->BackupGeneratorDelay = 3.00f;
}

void AElectricalSystem::Server_TurnOnPower_Implementation() {
}

void AElectricalSystem::Server_TurnOffPower_Implementation() {
}

void AElectricalSystem::OnRep_IsPowerOn() {
}

bool AElectricalSystem::IsPowerOn() const {
    return false;
}

bool AElectricalSystem::IsBackupGeneratorEnabled() const {
    return false;
}

AElectricalSystem* AElectricalSystem::GetElectricalSystem(const UObject* WorldContextObject) {
    return NULL;
}

float AElectricalSystem::GetBackupGeneratorDealy() const {
    return 0.0f;
}

void AElectricalSystem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AElectricalSystem, bPowerOn);
}


