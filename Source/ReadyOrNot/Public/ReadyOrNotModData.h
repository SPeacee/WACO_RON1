#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "ReadyOrNotModData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotModData : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SaveSlotName;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 UserIndex;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int64> DisabledMods;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int64> ErroredMods;
    
    UReadyOrNotModData();

};

