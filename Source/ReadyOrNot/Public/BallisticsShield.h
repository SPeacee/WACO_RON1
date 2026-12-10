#pragma once
#include "CoreMinimal.h"
#include "BaseDeployableGear.h"
#include "Templates/SubclassOf.h"
#include "BallisticsShield.generated.h"

class ABaseItem;
class ABaseMagazineWeapon;
class UFMODEvent;
class ULegacyCameraShake;
class UMaterialInstanceDynamic;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API ABallisticsShield : public ABaseDeployableGear {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_AttachmentRep, meta=(AllowPrivateAccess=true))
    ABaseMagazineWeapon* PistolEquippedWithShield;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* ShieldHitEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> ShieldHitCameraShake;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* GlassMaterialInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Damage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float GlassPhaseParam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bShieldUp;
    
public:
    ABallisticsShield(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetShieldTransition(const bool bTransitionUp);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_SetShieldTransition(const bool bTransitionUp);
    
public:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_SetPistol(ABaseItem* newPistol);
    
};

