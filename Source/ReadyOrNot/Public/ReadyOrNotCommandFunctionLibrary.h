#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/HitResult.h"
#include "ESwatCommand.h"
#include "ETeamType.h"
#include "QueuedSwatCommand.h"
#include "SwatCommand.h"
#include "ReadyOrNotCommandFunctionLibrary.generated.h"

class AActor;
class USwatCommandWidget;

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotCommandFunctionLibrary : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnTeamChanged);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSwatElementChanged, ETeamType, TeamType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSwatCommandQueued, FQueuedSwatCommand, QueuedSwatCommand, ETeamType, TeamType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnSwatCommandIssued, ESwatCommand, SwatCommand, ETeamType, TeamType, AActor*, ContextActor);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPostUpdateSwatCommands, USwatCommandWidget*, Widget, TArray<FSwatCommand>&, SwatCommands);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTeamChanged OnTeamChanged;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* LastActorBeforeGoingIntoSubPage;
    
public:
    UReadyOrNotCommandFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    void RespondToSWATCommand(FSwatCommand Command, ETeamType TeamType, FHitResult CommandContextualData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasQueuedCommandForActiveTeam() const;
    
};

