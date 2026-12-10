#pragma once
#include "CoreMinimal.h"
#include "NavFilters/NavigationQueryFilter.h"
#include "NavQuery_SearchAndSecure.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UNavQuery_SearchAndSecure : public UNavigationQueryFilter {
    GENERATED_BODY()
public:
    UNavQuery_SearchAndSecure();

};

