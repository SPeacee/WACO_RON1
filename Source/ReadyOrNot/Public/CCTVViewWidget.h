#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "CCTVViewWidget.generated.h"

class ACCTVCameraPoint;
class ACCTVSystem;
class UImage;
class UMaterialInstanceDynamic;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCCTVViewWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* CameraViewWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultFloorToDisplay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACCTVSystem* CCTVSystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACCTVCameraPoint* DisplayedCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* DynamicMat;
    
public:
    UCCTVViewWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void WiredChangeUI(bool bIsWired);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnInvalidCamera();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCameraChange(int32 FloorNum, int32 CameraNum, const FString& CameraName);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCCTVWired() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCCTVAvailable() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void ChangeFloor(bool bUp);
    
    UFUNCTION(BlueprintCallable)
    void ChangeCamera(bool bForward);
    
};

