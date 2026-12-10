#pragma once
#include "CoreMinimal.h"
#include "Subsystems/EngineSubsystem.h"
#include "GameplayTagContainer.h"
#include "DifficultyData.h"
#include "DifficultySubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UDifficultySubsystem : public UEngineSubsystem {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDifficultyUpdated);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FDifficultyData> DifficultyDataMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag CurrentDifficulty;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDifficultyUpdated OnDifficultyUpdated;
    
    UDifficultySubsystem();

    UFUNCTION(BlueprintCallable)
    void UpdateDifficultyInRelevantSaveFiles();
    
    UFUNCTION(BlueprintCallable)
    bool SetDifficulty(FGameplayTag InDifficulty, bool bUpdateRelevantSaveFiles, bool bForce);
    
    UFUNCTION(BlueprintCallable)
    void SetDifficultiesToSearchFor(TArray<FGameplayTag> SearchDifficulties);
    
    UFUNCTION(BlueprintCallable)
    TArray<FGameplayTag> GetOrderedDifficulties(bool bIncludeHidden);
    
    UFUNCTION(BlueprintCallable)
    TArray<FGameplayTag> GetDifficultiesToSearchFor();
    
    UFUNCTION(BlueprintCallable)
    FGameplayTag GetCurrentDifficulty();
    
    UFUNCTION(BlueprintCallable)
    void DumpToFile();
    
};

