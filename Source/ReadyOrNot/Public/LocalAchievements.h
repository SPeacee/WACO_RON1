#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "CompletedMissionStats.h"
#include "EAchievement.h"
#include "EAchievementStats.h"
#include "UniversalStat.h"
#include "LocalAchievements.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ULocalAchievements : public USaveGame {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EAchievement> Achievements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EAchievementStats, FUniversalStat> Stats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FCompletedMissionStats> CompletedMissionScores;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> UnlockedTraits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> EyeOfProvidence_UniqueInteractables;
    
public:
    ULocalAchievements();

};

