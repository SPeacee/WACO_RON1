#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "MissionCoreStats.h"
#include "RONGameplayStats.generated.h"

class UStatSubsystem;

UCLASS(Blueprintable)
class READYORNOT_API URONGameplayStats : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStatSubsystem* StatSubsystem;
    
public:
    URONGameplayStats();

    UFUNCTION(BlueprintCallable)
    void OnMissionEnd(const bool bMissionSuccess, FMissionCoreStats MissionStats);
    
    UFUNCTION(BlueprintCallable)
    void IncrementShotsFired(int32 Count);
    
    UFUNCTION(BlueprintCallable)
    void IncrementDamageTaken(float Damage);
    
};

