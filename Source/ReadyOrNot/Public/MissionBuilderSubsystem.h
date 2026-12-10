#pragma once
#include "CoreMinimal.h"
#include "Subsystems/EngineSubsystem.h"
#include "MissionBuilderSubsystem.generated.h"

class AReadyOrNotPlayerController;
class UCommonActivatableWidget;
class ULevelStreaming;
class UMissionBuilderSettings;
class UMissionBuilderUIPageData;
class UMissionBuilderUIPoliciesData;
class UMissionPresetsSave;
class UWorld;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API UMissionBuilderSubsystem : public UEngineSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMissionPresetsSave* SavedPresets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AReadyOrNotPlayerController* CMBUICurrentController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UCommonActivatableWidget* CMBMainWidget;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UWorld> CMBSubLevelObject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<ULevelStreaming> CMBSubLevel;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UMissionBuilderUIPoliciesData> MissionBuilderUIPoliciesData;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UMissionBuilderUIPageData>> MissionBuilderUIPageDataCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMissionBuilderSettings* Settings;
    
public:
    UMissionBuilderSubsystem();

protected:
    UFUNCTION(BlueprintCallable)
    void OnSubLevelLoadedAndShown();
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerFadeCompleted();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOperational() const;
    
};

