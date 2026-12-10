#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "CachedImagesSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UCachedImagesSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UCachedImagesSubsystem();

};

