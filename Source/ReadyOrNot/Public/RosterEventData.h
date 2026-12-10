#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "TherapistReminderEvent.h"
#include "RosterEventData.generated.h"

class URosterStoryline;

UCLASS(Blueprintable)
class URosterEventData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<URosterStoryline*> Storylines;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTherapistReminderEvent> TherapistReminderEvents;
    
    URosterEventData();

};

