#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "MissionBuilderPoliciesModification.h"
#include "MissionBuilderUILimits.h"
#include "MissionBuilderUIPoliciesData.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class UMissionBuilderUIPoliciesData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* MissionBuilderPoliciesDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FMissionBuilderUILimits, int32> MinLimits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FMissionBuilderUILimits, int32> MaxLimits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FMissionBuilderPoliciesModification> PoliciesModifications;
    
    UMissionBuilderUIPoliciesData();

    UFUNCTION(BlueprintCallable)
    TArray<FName> GetPolicyPropertyNames() const;
    
};

