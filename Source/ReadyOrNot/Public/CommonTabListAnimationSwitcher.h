#pragma once
#include "CoreMinimal.h"
#include "CommonAnimatedSwitcher.h"
#include "CommonTabListAnimationSwitcher.generated.h"

UCLASS(Blueprintable)
class UCommonTabListAnimationSwitcher : public UCommonAnimatedSwitcher {
    GENERATED_BODY()
public:
    //UCommonTabListAnimationSwitcher();
    UCommonTabListAnimationSwitcher(const FObjectInitializer& ObjectInitializer);

};

