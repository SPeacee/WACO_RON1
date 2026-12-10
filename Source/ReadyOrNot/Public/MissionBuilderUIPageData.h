#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "MissionBuilderPropertyData.h"
#include "MissionBuilderUIPageData.generated.h"

class UMissionBuilderUIPoliciesData;

UCLASS(Blueprintable)
class READYORNOT_API UMissionBuilderUIPageData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText PageName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText EmptyPageText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMissionBuilderPropertyData> Properties;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMissionBuilderUIPoliciesData* MissionBuilderPoliciesData;
    
public:
    UMissionBuilderUIPageData();

    UFUNCTION(BlueprintCallable)
    TArray<FName> GetPolicyPropertyNames() const;
    
};

