#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "HintEntry.h"
#include "HintRow.h"
#include "HintSubsystem.generated.h"

class UDataTable;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API UHintSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UDataTable> HintsTableAsset;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RecentHistoryLimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* HintsTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FHintEntry> Cached;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Recent;
    
public:
    UHintSubsystem();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTotalHints(const bool bUsingGamepad) const;
    
    UFUNCTION(BlueprintCallable)
    bool GetRandomHint(const bool bUsingGamepad, const FGameplayTag& ScreenType, const FGameplayTagContainer& HintTypes, const FGameplayTagContainer& Categories, FHintRow& OutHint, int32& OutIndex);
    
    UFUNCTION(BlueprintCallable)
    bool GetHintAtIndex(const bool bUsingGamepad, int32 Index, FHintRow& OutHint);
    
    UFUNCTION(BlueprintCallable)
    static FText GetDescription(const FHintRow& Hint, bool bUsingGamepad, const FString& KeyStyle);
    
};

