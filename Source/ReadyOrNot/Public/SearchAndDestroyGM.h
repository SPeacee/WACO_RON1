#pragma once
#include "CoreMinimal.h"
#include "ETeamType.h"
#include "ReadyOrNotGameMode_PVP.h"
#include "SearchAndDestroyGM.generated.h"

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API ASearchAndDestroyGM : public AReadyOrNotGameMode_PVP {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBombPlanted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumRedSpawned;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumBlueSpawned;
    
    ASearchAndDestroyGM(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumberOfActivePlayersOnTeam(ETeamType Team);
    
};

