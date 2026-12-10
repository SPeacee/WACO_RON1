#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "EHelicopterState.h"
#include "EPathTransitionType.h"
#include "ETrackingTargetLoseReason.h"
#include "RadialTrackingInitStruct.h"
#include "TrackingCameraInitStruct.h"
#include "TrackingSpotlightInitStruct.h"
#include "Helicopter.generated.h"

class ACyberneticCharacter;
class AHelicopterPath;
class UCapsuleComponent;
class UDiegeticSoundComponent;
class URadialTrackingComponent;
class UScoringComponent;
class USkeletalMeshComponent;
class UTrackingCameraComponent;
class UTrackingSpotlightComponent;

UCLASS(Blueprintable)
class READYORNOT_API AHelicopter : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCapsuleComponent* CapsuleComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URadialTrackingComponent* RadialTrackingComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTrackingSpotlightComponent* TrackingSpotlightComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTrackingCameraComponent* TrackingCameraComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDiegeticSoundComponent* CoreSoundLoopComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScoringComponent* ScoringComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxFriendlyFireEvents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FriendlyFireCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AHelicopterPath* DefaultPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DefaultSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DefaultRotationRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VelocitySmoothingRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVector LastVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector SmoothedVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TargetAudioCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NetworkMovementSmoothingRate;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AHelicopterPath* CurrentPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    EHelicopterState CurrentState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVector ServerLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FRotator ServerRotation;
    
public:
    AHelicopter(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void StartPath(AHelicopterPath* Path, EPathTransitionType TransitionType);
    
private:
    UFUNCTION()
    void OnTargetLost(ETrackingTargetLoseReason LoseReason);
    
    UFUNCTION(BlueprintCallable)
    void OnTargetFound(ACyberneticCharacter* Target);
    
    UFUNCTION(BlueprintCallable)
    void OnSceneCaptureVisibilityChange(bool bVisible);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastFriendlyFire();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastEnableSpotLight(FTrackingSpotlightInitStruct spotlightInitStruct);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastEnableCamera(FTrackingCameraInitStruct cameraInitStruct);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastDisableFeatures();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTrackingCameraComponent* GetTrackingCameraComponent() const;
    
    UFUNCTION(BlueprintCallable)
    void EnableFeatures(FRadialTrackingInitStruct trackingInitData, FTrackingCameraInitStruct cameraInitStruct, FTrackingSpotlightInitStruct spotlightInitStruct);
    
    UFUNCTION(BlueprintCallable)
    void DisableFeatures();
    
private:
    UFUNCTION(BlueprintCallable)
    void AllowTargetAudio();
    
    UFUNCTION(BlueprintCallable)
    void AllowFriendlyFire();
    
};

