#pragma once //This is from UASAimAssistSystem, probally a VOID addition. Needed for VisibilityBlocker
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "VisibilityBlockerBypassInterface.generated.h"

UINTERFACE(Blueprintable)
class READYORNOT_API UVisibilityBlockerBypassInterface : public UInterface {
    GENERATED_BODY()
};

class READYORNOT_API IVisibilityBlockerBypassInterface : public IInterface {
    GENERATED_BODY()
public:
};

