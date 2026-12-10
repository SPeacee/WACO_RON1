#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CCTVFloor.h"
#include "OnCCTVWiredChangeDelegate.h"
#include "CCTVSystem.generated.h"

class ACCTVCameraPoint;
class ACCTVSystem;
class UMaterial;
class UObject;

UCLASS(Blueprintable)
class READYORNOT_API ACCTVSystem : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCCTVWiredChange OnWiredChange;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bWiredToTablet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CaptureFPS;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, FCCTVFloor> Floors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActiveCamerasPercentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterial* CCTVWidgetMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACCTVCameraPoint*> ActiveCameras;
    
public:
    ACCTVSystem(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void WireCamerasToTablet();
    
    UFUNCTION(BlueprintCallable)
    void SetWired(bool bWired);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsWired() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static ACCTVSystem* GetCCTVSystem(const UObject* WorldContextObject);
    
};

