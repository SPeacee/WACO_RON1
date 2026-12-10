#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UseabilityInterface.h"
#include "CCTVScreen.generated.h"

class ACCTVCameraPoint;
class ACCTVSystem;
class ATriggerBase;
class UInteractableComponent;
class UMaterialInstanceDynamic;
class UMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API ACCTVScreen : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultFloor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultCameraNum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RenderRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLimitRenderOnZ;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VerticalRenderRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATriggerBase* MotionDetectTrigger;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ScreenDisplayMaterialIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMeshComponent* ScreenMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_IsTurnedOn, meta=(AllowPrivateAccess=true))
    bool bIsTurnedOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_IsBroken, meta=(AllowPrivateAccess=true))
    bool bIsBroken;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<ACCTVSystem> System;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_DisplayedCamera, meta=(AllowPrivateAccess=true))
    ACCTVCameraPoint* DisplayedCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* DynamicScreenMat;
    
public:
    ACCTVScreen(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SwitchCamera();
    
    UFUNCTION(BlueprintCallable)
    void PowerOn();
    
    UFUNCTION(BlueprintCallable)
    void PowerOff();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_IsTurnedOn();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_IsBroken();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_DisplayedCamera();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCameraChange(int32 CameraNum, const FString& CameraName);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnBreak();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_SwitchCamera(ACCTVCameraPoint* NewCamera);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_Break();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTurnedOn() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBroken() const;
    

    // Fix for true pure virtual functions not being implemented
};

