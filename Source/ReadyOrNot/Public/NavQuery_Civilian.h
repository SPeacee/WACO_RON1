#pragma once
#include "CoreMinimal.h"
#include "NavFilters/NavigationQueryFilter.h"
#include "NavQuery_Civilian.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UNavQuery_Civilian : public UNavigationQueryFilter {
    GENERATED_BODY()
public:
    UNavQuery_Civilian();

};

