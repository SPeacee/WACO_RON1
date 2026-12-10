#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ExperienceDefinition.generated.h"

class UExperienceActionSet;
class UGameFeatureAction;

UCLASS(Blueprintable)
class READYORNOT_API UExperienceDefinition : public UPrimaryDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> GameFeaturesToEnable;

//Disabled GameFeatures plugin which depends on AssetReferencingRestrictions plugin, which causes cooked content to not be allowed to be referenced in levels/assets
//    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
//    TArray<UGameFeatureAction*> Actions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UExperienceActionSet*> ActionSets;
    
    UExperienceDefinition();

};

