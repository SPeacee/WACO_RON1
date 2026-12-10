#include "AnimatedDecal.h"
#include "Components/DecalComponent.h"
#include "Components/SceneComponent.h"

AAnimatedDecal::AAnimatedDecal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DecalRoot"));
    this->bEverAllowCollisions = false;
    this->Decal = CreateDefaultSubobject<UDecalComponent>(TEXT("Decal"));
    this->AnimationTimescale = 0.25f;
    this->Decal->SetupAttachment(RootComponent);
}


float AAnimatedDecal::GetRuntimeFloatCurveValue(const FRuntimeFloatCurve& Curve, float Time) {
    // Framework - Make this functional, because it's super handy.
    if (const FRichCurve* RichCurve = Curve.GetRichCurveConst())
    {
        return RichCurve->Eval(Time);
    }

    return 0.0f;;
}


