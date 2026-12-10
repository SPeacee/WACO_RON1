#pragma once
#include "CoreMinimal.h"
#include "EMissionBuilderConnectionUsage.h"
#include "EMissionBuilderUIComponent.h"
#include "MissionBuilderCheckboxArrayData.h"
#include "MissionBuilderCheckboxData.h"
#include "MissionBuilderDifficultyData.h"
#include "MissionBuilderDropdownData.h"
#include "MissionBuilderKeyCheckboxArrayData.h"
#include "MissionBuilderKeyCheckboxData.h"
#include "MissionBuilderKeyDifficultyData.h"
#include "MissionBuilderKeyDropdownData.h"
#include "MissionBuilderKeySliderData.h"
#include "MissionBuilderSliderData.h"
#include "Templates/SubclassOf.h"
#include "MissionBuilderPropertyData.generated.h"

class UMissionBuilderUIValueModificator;
class UTexture2D;

USTRUCT(BlueprintType)
struct FMissionBuilderPropertyData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PropertyID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText DisplayName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ToolTip;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> TooltipTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EMissionBuilderUIComponent UIComponentType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMissionBuilderSliderData SliderData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMissionBuilderCheckboxData CheckboxData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMissionBuilderDifficultyData DifficultyData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMissionBuilderDropdownData DropdownData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMissionBuilderCheckboxArrayData CheckboxArrayData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FMissionBuilderKeySliderData> SliderKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FMissionBuilderKeyCheckboxData> CheckboxKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FMissionBuilderKeyDifficultyData> DifficultyKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FMissionBuilderKeyDropdownData> DropdownKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FMissionBuilderKeyCheckboxArrayData> CheckboxArrayKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UMissionBuilderUIValueModificator> ValueModificator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ConnectionProperty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EMissionBuilderConnectionUsage ConnectionUsage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseUndefined;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPvPMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPVPModeExclude;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VisibilityPolicies;
    
    READYORNOT_API FMissionBuilderPropertyData();
};

