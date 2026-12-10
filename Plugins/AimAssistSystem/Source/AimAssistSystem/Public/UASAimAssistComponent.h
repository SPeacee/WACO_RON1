#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "UASOnAimDataAssetChangedDelegateDelegate.h"
#include "UASAimAssistComponent.generated.h"

class AActor;
class UUASAimAssistConfigDataAsset;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class AIMASSISTSYSTEM_API UUASAimAssistComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUASOnAimDataAssetChangedDelegate OnAimDataAssetChangedDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableStickiness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableMagnetism;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableScaling;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bScalingByDPI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableAutoAim;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDrawCircles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDrawCrosshair;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugOverlayBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowValidTargetSockets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugTargetTraces;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TargetsDetectionProfileName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ObstacleCheckProfileName;
    
public:
    UUASAimAssistComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetMouseActive(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetEnableZoneScaling(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetEnableStickiness(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetEnableMagnetism(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetEnableAutoAim(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetDrawSockets(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetDrawCrosshair(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetDrawCircles(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetAimAssistDataAsset(UUASAimAssistConfigDataAsset* DataAsset);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnTargetDestroyed(AActor* DestroyedActor);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRotator GetRotationToCrosshairDirection(const FVector& From, FName TraceProfileName, float MinDistanceToRotateToTarget, float Distance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetMouseActive();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetEnableZoneScaling();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetEnableStickiness();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetEnableMagnetism();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetEnableAutoAim();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetDrawSockets();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetDrawCrosshair();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetDrawCircles();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetCurrentTargetSocketLocation(FVector& OutLocation) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetCrosshairPosition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetControlMultipliers(float& Pitch, float& Yaw) const;
    
};

