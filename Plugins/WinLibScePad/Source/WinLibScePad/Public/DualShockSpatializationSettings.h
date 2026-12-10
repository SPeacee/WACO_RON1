#pragma once
#include "CoreMinimal.h"
#include "ISoundfieldFormat.h"
#include "DualShockSpatializationSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UDualShockSpatializationSettings : public USoundfieldEncodingSettingsBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Spread;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Priority;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool PassThrough;
    
    UDualShockSpatializationSettings();

};

