#pragma once
#include "CoreMinimal.h"
#include "ReadyOrNotGameMode.h"
#include "Templates/SubclassOf.h"
#include "TrainingGM.generated.h"

class AAIController;
class AActivityTriggerVolume;
class ACheckpointActivityTriggerVolume;
class ACyberneticCharacter;
class AReadyOrNotCharacter;
class AReadyOrNotPlayerController;
class ASWATCharacter;
class UCommanderProfile;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API ATrainingGM : public AReadyOrNotGameMode {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTrainingEnded, bool, bSuccess);
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotPlayerController*> InitalizedPlayerControllers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTrainingEnded OnTrainingEnded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SwatSpawnTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACyberneticCharacter> SWATAIClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AAIController> FriendlyAIController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> SpawnedSWATAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActivityTriggerVolume*> ActiveTriggerVolumes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACheckpointActivityTriggerVolume* CurrentCheckpoint;
    
    ATrainingGM(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void TrainingEnd(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void SpawnPolice(const bool bSpawnWithPlayer);
    
    UFUNCTION(BlueprintCallable)
    void ReturnToStation();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllSpawnedAI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCommanderProfileTraining() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void FriendlyAIKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
};

