#pragma once
#include "CoreMinimal.h"
#include "VisibilityBlockerBypassInterface.h" //This might be an engine plugin edit/new file for UASAimassistSystem, so I copied it into ReadyOrNot source to fix.
#include "GameFramework/Volume.h"
#include "VisibilityBlockingVolume.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API AVisibilityBlockingVolume : public AVolume, public IVisibilityBlockerBypassInterface {
    GENERATED_BODY()
public:
    AVisibilityBlockingVolume(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

