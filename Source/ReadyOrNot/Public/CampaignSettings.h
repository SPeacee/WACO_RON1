#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "CampaignSettings.generated.h"

class UCampaignData;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API UCampaignSettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UCampaignData>> Campaigns;
    
    UCampaignSettings();

};

