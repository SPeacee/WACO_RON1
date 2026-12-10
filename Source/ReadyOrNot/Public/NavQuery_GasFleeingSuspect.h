#pragma once
#include "CoreMinimal.h"
#include "NavFilters/NavigationQueryFilter.h"
#include "NavQuery_GasFleeingSuspect.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UNavQuery_GasFleeingSuspect : public UNavigationQueryFilter {
    GENERATED_BODY()
public:
    UNavQuery_GasFleeingSuspect();

};

