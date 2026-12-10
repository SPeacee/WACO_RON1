#pragma once
#include "CoreMinimal.h"
#include "MissionConfig.h"
#include "ReadyOrNotGameState.h"
#include "LobbyGS.generated.h"

class UFMODEvent;
class UStatSubsystem;

UCLASS(Blueprintable)
class READYORNOT_API ALobbyGS : public AReadyOrNotGameState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UStatSubsystem> StatSubsystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* LobbyMusicEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float MissionGradeMusic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CMBOperational, meta=(AllowPrivateAccess=true))
    bool bCMBMultiplayerOperational;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ActiveCMBPreset, meta=(AllowPrivateAccess=true))
    FMissionConfig ActiveCMBPreset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CMBHostModifying, meta=(AllowPrivateAccess=true))
    bool bCMBHostFinishedModifying;
    
public:
    ALobbyGS(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnStatisticsRefreshed();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_CMBOperational();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_CMBHostModifying();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_ActiveCMBPreset();
    
};

