#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ETrackingTargetLoseReason.h"
#include "OnAttenuationSetDelegate.h"
#include "TrackingSpotlightInitStruct.h"
#include "TrackingSpotlightComponent.generated.h"

class ACyberneticCharacter;
class UDiegeticSoundComponent;
class UMaterialInterface;
class UMeshComponent;
class URadialTrackingComponent;
class USceneComponent;
class USpotLightComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UTrackingSpotlightComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAttenuationSet OnAttenuationSet;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URadialTrackingComponent* TrackingComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMeshComponent* MeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDiegeticSoundComponent* SpotlightOnSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDiegeticSoundComponent* SpotlightOffSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SpotlightRootComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpotLightComponent* SpotLightComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* SpotlightOnMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* SpotlightOffMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpotlightIntensity;
    
public:
    UTrackingSpotlightComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void Stop();
    
    UFUNCTION(BlueprintCallable)
    void SetAttenuation(float Attenuation);
    
private:
    UFUNCTION()
    void OnTargetLost(ETrackingTargetLoseReason LoseReason);
    
    UFUNCTION(BlueprintCallable)
    void OnTargetFound(ACyberneticCharacter* Target);
    
public:
    UFUNCTION(BlueprintCallable)
    void Initialise(FTrackingSpotlightInitStruct initStruct);
    
};

