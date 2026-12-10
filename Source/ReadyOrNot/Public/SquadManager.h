#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Info.h"
#include "CyberneticCharacterArrayContainer.h"
#include "EAIAwarenessState.h"
#include "SquadManager.generated.h"

class ACyberneticCharacter;
class ACyberneticController;
class AReadyOrNotCharacter;
class UBaseSquadsActivity;
class USquadRulesData;

UCLASS(Blueprintable)
class READYORNOT_API ASquadManager : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SquadName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticCharacter*> SquadMembers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AReadyOrNotCharacter*, FCyberneticCharacterArrayContainer> ActiveTargetToSquadMembersMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USquadRulesData* SquadActionRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UBaseSquadsActivity*> SquadActivities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseSquadsActivity* ActiveSquadActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UBaseSquadsActivity*, float> SquadsActivityCooldownMap;
    
    ASquadManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnMemberSeenCharacter(ACyberneticCharacter* Spotter, AReadyOrNotCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    void OnMemberKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnMemberIncapacitated(AReadyOrNotCharacter* IncapacitatedCharacter, AReadyOrNotCharacter* InstigatorCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnMemberAwarenessChange(ACyberneticController* Controller, EAIAwarenessState Previous, EAIAwarenessState Current);
    
    UFUNCTION(BlueprintCallable)
    void OnDifficultyUpdated();
    
    UFUNCTION(BlueprintCallable)
    UBaseSquadsActivity* GetCurrentSquadsActivity();
    
    UFUNCTION(BlueprintCallable)
    void EndCurrentSquadsActivity(bool bSuccess);
    
};

