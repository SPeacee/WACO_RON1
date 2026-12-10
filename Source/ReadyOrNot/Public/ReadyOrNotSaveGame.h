#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "ETeamType.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotSaveGame.generated.h"

class UReadyOrNotSaveGame;
class USkinComponent;

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotSaveGame : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SaveSlotName;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 UserIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETeamType, TSubclassOf<USkinComponent>> SkinSaveMap;
    
    UReadyOrNotSaveGame();

    UFUNCTION(BlueprintCallable)
    static UReadyOrNotSaveGame* CreateDefaultSavegame(const FString& LoadSlotName);
    
};

