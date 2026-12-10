#pragma once
#include "CoreMinimal.h"
#include "ECharacterCountEventConditionRule.h"
#include "MissionEventCondition.h"
#include "CharacterCountEventCondition.generated.h"

UCLASS(Blueprintable, DontCollapseCategories, EditInlineNew)
class READYORNOT_API UCharacterCountEventCondition : public UMissionEventCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredCount;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    ECharacterCountEventConditionRule CountRule;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeKilled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeIncapacitated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeSurrendered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeArrested;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCountSuspects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCountCivilians;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCountSwat;
    
    UCharacterCountEventCondition();

private:
    UFUNCTION(BlueprintCallable)
    void HandleAllCharactersSpawned();
    
};

