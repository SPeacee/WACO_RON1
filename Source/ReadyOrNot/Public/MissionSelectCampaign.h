#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ECampaignLockReason.h"
#include "EGameVersionRestriction.h"
#include "MissionSelectCampaign.generated.h"

class UMissionSelectLevel;

UCLASS(Blueprintable)
class UMissionSelectCampaign : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMissionSelectLevel*> Levels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsLocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECampaignLockReason LockReason;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText RequiredCampaign;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameVersionRestriction RequiredDlc;
    
    UMissionSelectCampaign();

};

