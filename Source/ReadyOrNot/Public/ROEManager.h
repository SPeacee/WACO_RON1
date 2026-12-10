#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "ROEViolationArrayContainer.h"
#include "ROEManager.generated.h"

class AReadyOrNotCharacter;

UCLASS(Blueprintable)
class READYORNOT_API UROEManager : public UWorldSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AReadyOrNotCharacter*, FROEViolationArrayContainer> ROEViolationMap;
    
public:
    UROEManager();

    UFUNCTION(BlueprintCallable)
    void UpdateDataFromConfig();
    
};

