#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "RosterLoadout.h"
#include "ReadyOrNotLoadoutHelper.generated.h"

class URosterCharacter;
class UWorld;

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotLoadoutHelper : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UReadyOrNotLoadoutHelper();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static FRosterLoadout GetRosterCharacterLoadout(UWorld* WorldContext, URosterCharacter* Character);
    
};

