#pragma once
#include "CoreMinimal.h"
#include "TherapistReminderEvent.generated.h"

USTRUCT(BlueprintType)
struct FTherapistReminderEvent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SquadAverageStressRequired;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText EventText;
    
    READYORNOT_API FTherapistReminderEvent();
};

