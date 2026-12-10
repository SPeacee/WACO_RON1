#pragma once
#include "CoreMinimal.h"
#include "SendPlayerReportCompletedCallbackDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FSendPlayerReportCompletedCallback, bool, WasReportSuccessful);

