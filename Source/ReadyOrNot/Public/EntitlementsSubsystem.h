#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "EntitlementsSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UEntitlementsSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UEntitlementsSubsystem();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFullyInitialized() const;
    
};

