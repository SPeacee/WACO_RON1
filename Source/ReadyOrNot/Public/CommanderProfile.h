#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTagContainer.h"
#include "BaseProfile.h"
#include "LobbySaveData.h"
#include "RosterSaveData.h"
#include "SaveUpgradeInterface.h"
#include "CommanderProfile.generated.h"

class UCampaignData;
class UCommanderProfile;
class UTexture2D;

UCLASS(Blueprintable)
class READYORNOT_API UCommanderProfile : public UBaseProfile, public ISaveUpgradeInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CommanderVersion;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCampaignData* Campaign;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> CompletedLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> CompletedIronmanLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LostOfficers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> NewCompletedLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<FName> ProgressionTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDateTime SaveDate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimespan TotalPlaytime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIronmanMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsModded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 GameChecksum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReturningFromMission;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRosterSaveData RosterSaveData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLobbySaveData LobbySaveData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag CurrentDifficulty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasUpgradedForDLC3;
    
    UCommanderProfile();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UCommanderProfile* LoadProfile(int32 Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsChecksumMismatched() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetNextLevelName(FText CompletedText) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftObjectPtr<UTexture2D> GetNextLevelImage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetNextLevel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetMostRecentLevelName(FText NothingCompletedText) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftObjectPtr<UTexture2D> GetMostRecentLevelImage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UCommanderProfile* GetDebugProfile();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCompletionPercentage() const;
    
    UFUNCTION(BlueprintCallable)
    void DeleteProfile();
    

    // Fix for true pure virtual functions not being implemented
};

