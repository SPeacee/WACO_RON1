#include "EmitterAttachment.h"
#include "Net/UnrealNetwork.h"

UEmitterAttachment::UEmitterAttachment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

ULightEmitterComponent* UEmitterAttachment::SpawnLightFromSpec(const FLightEmitterSpec& Spec) {
    return NULL;
}

ULaserEmitterComponent* UEmitterAttachment::SpawnLaserFromSpec(const FLaserEmitterSpec& Spec) {
    return NULL;
}

void UEmitterAttachment::GatherAllEmitterComponents(TArray<UEmitterComponent*>& OutEmitterComponents, TSet<UEmitterComponent*> EmitterComponentsSet) const {
}

void UEmitterAttachment::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UEmitterAttachment, SpawnedEmitters);
}


