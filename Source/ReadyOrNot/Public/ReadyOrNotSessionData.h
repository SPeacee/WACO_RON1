#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "ReadyOrNotSessionData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotSessionData : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SaveSlotName;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 UserIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, int32> SavedTeamKillData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FString> BanReasonData;
    
    UReadyOrNotSessionData();

};

