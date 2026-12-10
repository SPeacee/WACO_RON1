#pragma once
#include "CoreMinimal.h"
#include "MissionEventCondition.h"
#include "MissionTimeEventCondition.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class READYORNOT_API UMissionTimeEventCondition : public UMissionEventCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseLevelDataIni;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SecondsElapsedRequired;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ConfigKey;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SecondsElapsed;
    
public:
    UMissionTimeEventCondition();

};

