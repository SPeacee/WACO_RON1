#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTagContainer.h"
#include "CyberneticCharacterArrayContainer.h"
#include "SquadActionGateData.h"
#include "SquadRolesData.h"
#include "BaseSquadsActivity.generated.h"

class ACyberneticCharacter;
class ASquadManager;
class UActivityFiniteStateMachine;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UBaseSquadsActivity : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ASquadManager* OwningSquadManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UActivityFiniteStateMachine* ActivityStateMachine;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag ActivityTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Cooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxRunTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMustBeInSameRoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSquadActionGateData> Gates;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSquadRolesData> ActivityRoles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FCyberneticCharacterArrayContainer> RoleAssignmentMap;
    
    UBaseSquadsActivity();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void Tick_Blueprint(float DeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SquadActivityStarted_Blueprint();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SquadActivityEnded_Blueprint();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ModifySquadCharacters(UPARAM(Ref) TArray<ACyberneticCharacter*>& InCandidates);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void LeaveSquadsActivity_Blueprint(ACyberneticCharacter* SquadMember);
    
    UFUNCTION(BlueprintCallable)
    void EndSquadActivity(bool bSuccess);
    
};

