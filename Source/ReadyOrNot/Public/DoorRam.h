#pragma once
#include "CoreMinimal.h"
#include "Engine/HitResult.h"
#include "BaseDeployableGear.h"
#include "Templates/SubclassOf.h"
#include "DoorRam.generated.h"

class AActor;
class ABreakableGlass;
class ADoor;
class APlayerCharacter;
class UDamageType;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API ADoorRam : public ABaseDeployableGear {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> AcceptableHitWhitelist;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxHitDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDamageType> RamDamageTypeDefault;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDamageType> RamDamageTypeCrumble;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDamageType> RamDamageTypePlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StrikePlayerDamage;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult LastGoodHit;
    
public:
    ADoorRam(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FHitResult TryGetHitPosition() const;
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StrikePlayer(APlayerCharacter* TargetPlayer);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StrikeGlass(ABreakableGlass* TargetGlass);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StrikeDoor(ADoor* TargetDoor);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnBatteringRamHit();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanHitActor(const FHitResult& TestHit) const;
    
};

