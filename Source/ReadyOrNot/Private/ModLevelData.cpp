#include "ModLevelData.h"

UModLevelData::UModLevelData() {
    this->bShowInMissionSelect = true;
}


#if WITH_EDITORONLY_DATA
void UModLevelData::PostEditChangeProperty(FPropertyChangedEvent& Event)
{
    Super::PostEditChangeProperty(Event);

    const FName PropertyName =
        Event.Property ? Event.Property->GetFName() : NAME_None;

    if (!bOneTimeNVGSetup)
    {
        NVG_Defaults();
    }
}

void UModLevelData::NVG_Defaults()
{

    if (!bOneTimeNVGSetup)
    {
        Data.NVG_PostProcessOverride.bOverrideMinEV100 = true;
        Data.NVG_PostProcessOverride.bOverrideMaxEV100 = true;
        if (FMath::IsNearlyEqual(Data.NVG_PostProcessOverride.MinEV100, 0.0f)) { Data.NVG_PostProcessOverride.MinEV100 = -3.0f; }
        if (FMath::IsNearlyEqual(Data.NVG_PostProcessOverride.MaxEV100, 0.0f)) { Data.NVG_PostProcessOverride.MaxEV100 = 5.0f; }
        Data.NVG_PostProcessOverride.DirtMaskTexture = TSoftObjectPtr<UTexture2D>(
            FSoftObjectPath(TEXT("/Game/ThirdParty/HQ_ResidentialHouse/Textures/lensDirtTexture.lensDirtTexture")));
        Data.NVG_PostProcessOverride.DepthOfFieldMethod = EDepthOfFieldMethod::DOFM_BokehDOF;
        Data.NVG_PostProcessOverride.BloomIntensity = 1.5f;
        Data.NVG_PostProcessOverride.BloomThreshold = -0.5f;
        Data.NVG_PostProcessOverride.AutoExposureMethod = EAutoExposureMethod::AEM_Histogram;
        Data.NVG_PostProcessOverride.BloomDirtMaskIntensity = 4.0f;
        Data.NVG_PostProcessOverride.DepthOfFieldFstop = 4.838097f;
        Data.NVG_PostProcessOverride.LensFlareIntensity = 0.5f;
        Data.NVG_PostProcessOverride.LensFlareBokehSize = 12.0f;
        Data.NVG_PostProcessOverride.AmbientOcclusionIntensity = 0.25f;
        Data.NVG_PostProcessOverride.IndirectLightingIntensity = 2.0f;
        Data.NVG_PostProcessOverride.FilmSlope = 0.403f;
        Data.NVG_PostProcessOverride.FilmToe = 0.505f;

        bOneTimeNVGSetup = true;
    }
}

void UModLevelData::PostLoad()
{
    Super::PostLoad();

    if (!bOneTimeNVGSetup)
    {
        NVG_Defaults();
    }
}

#endif