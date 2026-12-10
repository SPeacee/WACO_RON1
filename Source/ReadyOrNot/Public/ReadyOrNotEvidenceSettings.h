#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "ReadyOrNotEvidenceSettings.generated.h"

class ACollectedEvidenceActor;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API UReadyOrNotEvidenceSettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<ACollectedEvidenceActor> DefaultCollectedEvidenceActor;
    
    UReadyOrNotEvidenceSettings();

};

