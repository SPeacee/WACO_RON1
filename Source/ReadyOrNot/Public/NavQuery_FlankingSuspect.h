#pragma once
#include "CoreMinimal.h"
#include "NavFilters/NavigationQueryFilter.h"
#include "NavQuery_FlankingSuspect.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UNavQuery_FlankingSuspect : public UNavigationQueryFilter {
    GENERATED_BODY()
public:
    UNavQuery_FlankingSuspect();

};

