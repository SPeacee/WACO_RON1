#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "Engine/NetSerialization.h"
#include "Meleeable.h"
#include "BreakableGlass.generated.h"

class UFMODEvent;
class UParticleSystem;

UCLASS(Blueprintable)
class READYORNOT_API ABreakableGlass : public AActor, public IMeleeable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanSoundPass;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* TPMeleeImpactFMODEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* MeleeImpactParticle;
    
public:
    ABreakableGlass(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void Multicast_DestructibleHit(FVector_NetQuantize Location);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_ConvertHitAndExecute(int32 FirstPositionBox, int32 TextureX, int32 TextureY, FVector_NetQuantize HitPosition, FVector_NetQuantize Direction, float Damage);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void FirstHitPositionObject(int32 FirstPositionBox, int32 TextureY, int32 TextureX, FVector HitPosition, FVector ObjectiveDirection, float DamageRadius, bool bFirstHitCanBreakIt, float CharacterVelocityToBreak);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DestructibleHit(FVector Location);
    
    UFUNCTION(BlueprintCallable)
    void ConvertHitAndExecute(FHitResult Hit, float Damage);
    

    // Fix for true pure virtual functions not being implemented
};

