#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "LevelDataLookupTable.h"
#include "ModLevelData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UModLevelData : public UPrimaryDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LevelName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowInMissionSelect;

#if WITH_EDITORONLY_DATA
    /** 
    * FRAMEWORK
    * Sets defaults for NVG override the next time something is modified if false.
    */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true, DisplayName = "One Time NVG Setup"))
    bool bOneTimeNVGSetup;

    virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;

    virtual void PostLoad() override;

    void NVG_Defaults();
#endif
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLevelDataLookupTable Data;
    
    UModLevelData();

};

