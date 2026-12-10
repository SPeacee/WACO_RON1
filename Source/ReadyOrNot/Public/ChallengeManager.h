#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "LevelDataLookupTable.h"
#include "ChallengeManager.generated.h"

class AReadyOrNotGameState;
class UChallenge;
class UReadyOrNotProfile;

UCLASS(Blueprintable)
class READYORNOT_API UChallengeManager : public UWorldSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UChallenge*> Challenges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotProfile* Profile;
    
    UChallengeManager();

    UFUNCTION(BlueprintCallable)
    void SaveChallenges();
    
    UFUNCTION(BlueprintCallable)
    void InitChallenges(AReadyOrNotGameState* GameState, FLevelDataLookupTable LevelData);
    
};

