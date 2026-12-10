#pragma once
#include "CoreMinimal.h"
#include "CharacterProxy.h"
#include "EPlanningLineTeam.h"
#include "PlayerCharacterProxy.generated.h"

class AReadyOrNotPlayerState;

UCLASS(Blueprintable)
class READYORNOT_API UPlayerCharacterProxy : public UCharacterProxy {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotPlayerState* PlayerState;
    
public:
    UPlayerCharacterProxy();

private:
    UFUNCTION(BlueprintCallable)
    void HandleTeamChanged(EPlanningLineTeam Team);
    
};

