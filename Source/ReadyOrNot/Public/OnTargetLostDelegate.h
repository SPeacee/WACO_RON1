#pragma once
#include "CoreMinimal.h"
#include "ETrackingTargetLoseReason.h"
#include "OnTargetLostDelegate.generated.h"

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTargetLost, ETrackingTargetLoseReason, LoseReason);

