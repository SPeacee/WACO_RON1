#pragma once
#include "CoreMinimal.h"
#include "NavFilters/NavigationQueryFilter.h"
#include "NavQuery_NoiseCheck.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UNavQuery_NoiseCheck : public UNavigationQueryFilter {
    GENERATED_BODY()
public:
    UNavQuery_NoiseCheck();

};

