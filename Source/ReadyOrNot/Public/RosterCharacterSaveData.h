#pragma once
#include "CoreMinimal.h"
#include "RosterCharacterSaveData.generated.h"

USTRUCT(BlueprintType)
struct FRosterCharacterSaveData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<uint8> ObjectBytes;
    
    READYORNOT_API FRosterCharacterSaveData();
};

