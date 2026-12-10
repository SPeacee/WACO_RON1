#pragma once
#include "CoreMinimal.h"
#include "IAudioEndpoint.h"
#include "DualShockExternalEndpointSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UDualShockExternalEndpointSettings : public UAudioEndpointSettingsBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ControllerIndex;
    
    UDualShockExternalEndpointSettings();

};

