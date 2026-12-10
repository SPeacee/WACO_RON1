#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "AccountPrivileges.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UAccountPrivileges : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UAccountPrivileges();

};

