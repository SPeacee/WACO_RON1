#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Info.h"
#include "SwatAutomationManager.generated.h"

class ADoor;

UCLASS(Blueprintable)
class READYORNOT_API ASwatAutomationManager : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> Doors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> BreachedDoors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADoor* CurrentDoor;
    
    ASwatAutomationManager(const FObjectInitializer& ObjectInitializer);

};

