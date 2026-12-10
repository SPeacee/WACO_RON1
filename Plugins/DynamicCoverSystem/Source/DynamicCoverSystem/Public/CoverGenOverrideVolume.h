#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Volume.h"
#include "CoverGenSettings.h"
#include "CoverGenOverrideVolume.generated.h"

UCLASS(Blueprintable)
class DYNAMICCOVERSYSTEM_API ACoverGenOverrideVolume : public AVolume {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCoverGenSettings CoverGenSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumCoverPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CoverGenTime;
    
    ACoverGenOverrideVolume(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void GenerateCoverPoints();
    
};

