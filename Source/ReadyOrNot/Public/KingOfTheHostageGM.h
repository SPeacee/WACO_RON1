#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ReadyOrNotGameMode_PVP.h"
#include "Templates/SubclassOf.h"
#include "KingOfTheHostageGM.generated.h"

class APawn;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API AKingOfTheHostageGM : public AReadyOrNotGameMode_PVP {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHostageRescued, APawn*, HostageRescued);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APawn*> SpawnedHostages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Start_RoundTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBlueTeamOnAttack;
    
    AKingOfTheHostageGM(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    APawn* SpawnHostage(TSubclassOf<APawn> HostageClass, TArray<FVector> SpawnLocations);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool AreAllHostagesSafe();
    
};

