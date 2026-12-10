#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "ERONStatType.h"
#include "Friend.h"
#include "OnFriendLoadedDelegate.h"
#include "OnStatsLoadedDelegate.h"
#include "StatSubsystem.generated.h"

class UStatTableWrapper;

UCLASS(Blueprintable)
class READYORNOT_API UStatSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnStatsLoaded OnStatsLoaded;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFriendLoaded OnFriendLoaded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStatTableWrapper* StatsDataTableWrapper;
    
    UStatSubsystem();

    UFUNCTION(BlueprintCallable)
    void UpdateStatString(const FString& StatID, const FString& Value);
    
    UFUNCTION(BlueprintCallable)
    void UpdateStat(const FString& StatID, int64 Value);
    
    UFUNCTION(BlueprintCallable)
    void PullStatsFromBackend();
    
    UFUNCTION(BlueprintCallable)
    void PopulateDebugStatsFromTable();
    
    UFUNCTION(BlueprintCallable)
    void LogTransactions();
    
    UFUNCTION(BlueprintCallable)
    void LogStat(const FString& StatID);
    
    UFUNCTION(BlueprintCallable)
    void LogGlobalStat(const FString& StatID);
    
    UFUNCTION(BlueprintCallable)
    void LoadFriendData(const FFriend& Friend);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsValidStatID(const FString& StatID) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsStatNumeric(const FString& StatID) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInitialized() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsFriendDataLoading(const FFriend& Friend);
    
    UFUNCTION(BlueprintCallable)
    bool HasFriendData(const FFriend& Friend);
    
    UFUNCTION(BlueprintPure)
    int64 GetStatValue(const FString& StatID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ERONStatType GetStatType(const FString& StatID) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetStatString(const FString& StatID);
    
    UFUNCTION(BlueprintPure)
    int64 GetGlobalStatValue(const FString& StatID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetGlobalStatString(const FString& StatID);
    
    UFUNCTION(BlueprintPure)
    int64 GetFriendStatValue(const FString& StatID, const FFriend& Friend);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetFriendStatString(const FString& StatID, const FFriend& Friend);
    
    UFUNCTION(BlueprintCallable)
    void FlushStats();
    
    UFUNCTION(BlueprintCallable)
    void ClearStat(const FString& StatID);
    
    UFUNCTION(BlueprintCallable)
    void ClearAllStats();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreGlobalsLoaded() const;
    
};

