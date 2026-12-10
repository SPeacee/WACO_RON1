#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "Kismet/KismetMathLibrary.h"
#include "EHelicopterVOLine.h"
#include "ENodeBehavior.h"
#include "HelicopterPathNode.generated.h"

class AHelicopter;

UCLASS(Blueprintable)
class READYORNOT_API AHelicopterPathNode : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ENodeBehavior NodeBehavior;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WaitTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRotateToNodeRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RotateToNodeThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EEasingFunc::Type> RotateToNodeEase;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRotateToForward;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ArrivalThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RotationRateOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EHelicopterVOLine OnArriveSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EHelicopterVOLine OnDepartSound;
    
public:
    AHelicopterPathNode(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UnlockNode();
    
    UFUNCTION(BlueprintCallable)
    bool ShouldRotateToNode() const;
    
    UFUNCTION(BlueprintCallable)
    bool ShouldRotateToForward() const;
    
    UFUNCTION(BlueprintCallable)
    void ResetNode();
    
    UFUNCTION(BlueprintCallable)
    void OnDepartNode(AHelicopter* Helicopter);
    
    UFUNCTION(BlueprintCallable)
    void OnArriveAtNode(AHelicopter* Helicopter);
    
private:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastPlayDepartSound();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastPlayArriveSound();
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsLocked() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsAtNode(FVector Position) const;
    
    UFUNCTION(BlueprintCallable)
    float GetSpeedOverride() const;
    
    UFUNCTION(BlueprintCallable)
    float GetRotationRateOverride() const;
    
    UFUNCTION(BlueprintCallable)
    float GetRotateToNodeThreshold() const;
    
    UFUNCTION(BlueprintCallable)
    TEnumAsByte<EEasingFunc::Type> GetRotateToNodeEase() const;
    
private:
    UFUNCTION(BlueprintCallable)
    void FinishWait();
    
};

