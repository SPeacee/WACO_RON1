#pragma once
#include "CoreMinimal.h"
#include "Engine/TimerHandle.h"
#include "Subsystems/WorldSubsystem.h"
#include "FMODBlueprintStatics.h"
#include "MusicManager.generated.h"

class UFMODEvent;

UCLASS(Blueprintable)
class READYORNOT_API UMusicManager : public UWorldSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* MusicEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FFMODEventInstance MusicEventInst;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle TH_UpdateMusicParameters;
    
public:
    UMusicManager();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateMusicParameters();
    
public:
    UFUNCTION(BlueprintCallable)
    void StopTheMusic(bool bGoHome);
    
    UFUNCTION(BlueprintCallable)
    void StopMusicParametersUpdate();
    
    UFUNCTION(BlueprintCallable)
    void StartMusicParametersUpdate();
    
    UFUNCTION(BlueprintCallable)
    void SetMusicParameterValue(const FString& ParamName, float ParamValue);
    
    UFUNCTION(BlueprintCallable)
    void ResumeMusicParametersUpdate();
    
    UFUNCTION(BlueprintCallable)
    void PauseMusicParametersUpdate();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FString> GetMusicParameters() const;
    
};

