#pragma once
#include "CoreMinimal.h"
#include "CampaignData.h"
#include "ModCampaignData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UModCampaignData : public UCampaignData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowInGame;
    
    UModCampaignData();

};

