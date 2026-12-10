#include "LightEmitterSpec.h"

FLightEmitterSpec::FLightEmitterSpec() {
    this->SpotLightClass = NULL;
    this->PointLightClass = NULL;
    this->Intensity = 0.00f;
    this->BouncedIntensity = 0.00f;
    this->Attenuation = 0.00f;
    this->InnerConeAngle = 0.00f;
    this->OuterConeAngle = 0.00f;
    this->LightFunctionMaterial = NULL;
    this->LensFlareClass = NULL;
    this->NumOfFlashLightTrackingPoints = 0;
}

