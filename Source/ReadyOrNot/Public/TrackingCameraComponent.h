#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "OnTrackingCameraChangeDelegate.h"
#include "TrackingCameraInitStruct.h"
#include "TrackingCameraComponent.generated.h"

class UMaterialParameterCollection;
class UObject;
class URadialTrackingComponent;
class USceneCaptureComponent2D;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UTrackingCameraComponent : public UActorComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSceneCaptureVisibilityChange, bool, bVisible);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSceneCaptureVisibilityChange OnSceneCaptureVisibilityChange;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ZoomSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URadialTrackingComponent* TrackingComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneCaptureComponent2D* CaptureComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* MaterialParameterCollection;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTrackingCameraChange OnTrackingCameraChange;
    
private:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<UObject>> Viewers;
    
public:
    UTrackingCameraComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void Stop();
    
    UFUNCTION(BlueprintCallable)
    bool IsCameraAvailable() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsCameraActive() const;
    
    UFUNCTION(BlueprintCallable)
    void Initialise(FTrackingCameraInitStruct initStruct);
    
    UFUNCTION() //Remove BlueprintCallable
    void EnableCameraComponent(TWeakObjectPtr<UObject> Viewer);
    
    UFUNCTION() //Remove BlueprintCallable
    void DisableCameraComponent(TWeakObjectPtr<UObject> Viewer);
    
};

