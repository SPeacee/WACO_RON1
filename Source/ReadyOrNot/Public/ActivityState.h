#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ActivityStateTransition.h"
#include "ActivityState.generated.h"

class UActivityFiniteStateMachine;
class UActivityState;

UCLASS(Blueprintable, Transient)
class READYORNOT_API UActivityState : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Uptime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UActivityFiniteStateMachine* StateMachineOwner;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActivityStateTransition> StateTransitions;
    
public:
    UActivityState();

    UFUNCTION(BlueprintCallable)
    UActivityState* RemoveTransitionByName(const FString& InName);
    
    UFUNCTION(BlueprintCallable)
    UActivityState* RemoveTransitionByID(const int32 InID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FActivityStateTransition> GetTransitions() const;
    
    UFUNCTION(BlueprintCallable)
    UActivityState* CreateTransition(const FActivityStateTransition& InStateTransition);
    
};

