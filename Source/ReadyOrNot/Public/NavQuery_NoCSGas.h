#pragma once
#include "CoreMinimal.h"
#include "NavFilters/NavigationQueryFilter.h"
#include "NavQuery_NoCSGas.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UNavQuery_NoCSGas : public UNavigationQueryFilter {
    GENERATED_BODY()
public:
    UNavQuery_NoCSGas();

};

