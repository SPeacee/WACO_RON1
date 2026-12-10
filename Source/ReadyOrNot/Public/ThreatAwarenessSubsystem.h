#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Subsystems/WorldSubsystem.h"
#include "ThreatAwarenessSubsystem.generated.h"

class AThreatAwarenessActor;

UCLASS(Blueprintable)
class READYORNOT_API UThreatAwarenessSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AThreatAwarenessActor*> AllThreatActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDrawThreatAwarenessOctree: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDrawThreatPoints: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDrawThreatRoomNames: 1;
    
    UThreatAwarenessSubsystem();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<AThreatAwarenessActor*> GetThreatsFromLocationBeyondRadius(const TArray<AThreatAwarenessActor*> InThreats, FVector Location, float minDistance);
    
    UFUNCTION(BlueprintCallable)
    void GetThreatsForLocation(TArray<AThreatAwarenessActor*>& OutThreats, FVector Location, float minDistance, bool bRequireLOS, FName RoomName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AThreatAwarenessActor* GetNearestLowestThreat(const TArray<AThreatAwarenessActor*> InThreats, FVector Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AThreatAwarenessActor* GetNearestHighestThreat(const TArray<AThreatAwarenessActor*> InThreats, FVector Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AThreatAwarenessActor* GetFurthestHighestThreat(const TArray<AThreatAwarenessActor*> InThreats, FVector Location, float minDistance);
    
};

