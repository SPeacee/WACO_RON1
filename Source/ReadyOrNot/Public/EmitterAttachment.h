#pragma once
#include "CoreMinimal.h"
#include "LaserEmitterSpec.h"
#include "LightEmitterSpec.h"
#include "WeaponAttachment.h"
#include "EmitterAttachment.generated.h"

class UEmitterComponent;
class ULaserEmitterComponent;
class ULightEmitterComponent;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UEmitterAttachment : public UWeaponAttachment {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLightEmitterSpec> LightEmitters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLaserEmitterSpec> LaserEmitters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    TArray<UEmitterComponent*> SpawnedEmitters;
    
    UEmitterAttachment(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    ULightEmitterComponent* SpawnLightFromSpec(const FLightEmitterSpec& Spec);
    
    UFUNCTION(BlueprintCallable)
    ULaserEmitterComponent* SpawnLaserFromSpec(const FLaserEmitterSpec& Spec);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GatherAllEmitterComponents(TArray<UEmitterComponent*>& OutEmitterComponents, TSet<UEmitterComponent*> EmitterComponentsSet) const;
    
};

