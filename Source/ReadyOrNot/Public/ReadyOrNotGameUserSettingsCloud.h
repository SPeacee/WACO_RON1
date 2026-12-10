#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "ReadyOrNotGameUserSettingsCloud.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotGameUserSettingsCloud : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CloudData;
    
    UReadyOrNotGameUserSettingsCloud();

};

