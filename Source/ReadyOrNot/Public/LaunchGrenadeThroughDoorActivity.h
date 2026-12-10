#pragma once
#include "CoreMinimal.h"
#include "DoorBreachActivity.h"
#include "LaunchGrenadeThroughDoorActivity.generated.h"

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API ULaunchGrenadeThroughDoorActivity : public UDoorBreachActivity {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnLauncherReady);

    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLauncherReady OnLauncherReady;
    
    ULaunchGrenadeThroughDoorActivity();

};

