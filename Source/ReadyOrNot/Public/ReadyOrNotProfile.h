#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "GameplayTagContainer.h"
#include "BasicLevelStats.h"
#include "ECOOPMode.h"
#include "LevelStatsDifficultyMap.h"
#include "SaveUpgradeInterface.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotProfile.generated.h"

class UReadyOrNotProfile;

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotProfile : public USaveGame, public ISaveUpgradeInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ProfileVersion;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SaveSlotName;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 UserIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FBasicLevelStats> LevelStats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FLevelStatsDifficultyMap> LevelStatsDifficultyMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasUpgradedForDLC3;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, int32> ChallengeProgress;
    
    UReadyOrNotProfile();

    UFUNCTION(BlueprintCallable)
    void SaveProfile();
    
    UFUNCTION(BlueprintCallable)
    static void SaveLevelStats(FBasicLevelStats InStats, bool& NewBestRating, bool& NewBestTime);
    
    UFUNCTION(BlueprintCallable)
    void ResetProfile();
    
    UFUNCTION(BlueprintCallable)
    static void LoadLevelStats(FBasicLevelStats& OutStats, FGameplayTag& OutDifficultyTag, ECOOPMode Mode, const FString& MapName);
    
    UFUNCTION(BlueprintCallable)
    static UReadyOrNotProfile* CreateDefaultSavegame(TSubclassOf<UReadyOrNotProfile> ProfileClass, const FString& LoadSlotName);
    

    // Fix for true pure virtual functions not being implemented
};

