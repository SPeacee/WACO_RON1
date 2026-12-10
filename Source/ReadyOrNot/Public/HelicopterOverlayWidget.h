#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Blueprint/UserWidget.h"
#include "HelicopterOverlayWidget.generated.h"

class AHelicopter;
class UMissionInformationSubsystem;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UHelicopterOverlayWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AHelicopter* Helicopter;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMissionInformationSubsystem* MissionInformation;
    
public:
    UHelicopterOverlayWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCameraEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetZuluDateTime();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSpeedInKnots();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetLongitude(float& Degrees, float& Minutes, float& Seconds, float& DecimalSeconds, bool& IsEasting);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime GetLocalDateTime();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetLatitude(float& Degrees, float& Minutes, float& Seconds, float& DecimalSeconds, bool& IsNorthing);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHelicopterHeadingInDegrees();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCameraRelativeHeadingInDegrees();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCameraPitchInDegrees();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCameraHeadingInDegrees();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetAltitudeInFeet();
    
};

