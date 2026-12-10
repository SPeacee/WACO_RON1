#pragma once
#include "CoreMinimal.h"
#include "ISoundfieldEndpoint.h"
#include "DualShockSoundfieldEndpointSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UDualShockSoundfieldEndpointSettings : public USoundfieldEndpointSettingsBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ControllerIndex;
    
    UDualShockSoundfieldEndpointSettings();

};

