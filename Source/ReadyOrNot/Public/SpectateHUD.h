#pragma once
#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "SpectateHUD.generated.h"

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API ASpectateHUD : public AHUD {
    GENERATED_BODY()
public:
    ASpectateHUD(const FObjectInitializer& ObjectInitializer);

};

