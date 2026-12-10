#pragma once
#include "CoreMinimal.h"
#include "Perception/AISense.h"
#include "ReadyOrNotAISense_Sight.generated.h"

UCLASS(Blueprintable, Config=Game)
class READYORNOT_API UReadyOrNotAISense_Sight : public UAISense {
    GENERATED_BODY()
public:
    UReadyOrNotAISense_Sight();

};

