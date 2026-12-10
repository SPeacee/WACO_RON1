#pragma once
#include "CoreMinimal.h"
#include "NavFilters/NavigationQueryFilter.h"
#include "NavQuery_MoveToExit.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UNavQuery_MoveToExit : public UNavigationQueryFilter {
    GENERATED_BODY()
public:
    UNavQuery_MoveToExit();

};

