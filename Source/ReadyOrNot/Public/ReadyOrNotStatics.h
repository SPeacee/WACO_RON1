#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ReadyOrNotStatics.generated.h"

class AConversationManager;
class APlayerCharacter;
class AReadyOrNotGameMode;
class AReadyOrNotGameState;
class AReadyOrNotLevelScript;
class AReadyOrNotPlayerController;
class UPlayerPostProcessing;
class UReadyOrNotGameInstance;

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UReadyOrNotStatics();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AReadyOrNotPlayerController* GetReadyOrNotPlayerController();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AReadyOrNotLevelScript* GetReadyOrNotLevelScript();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AReadyOrNotGameState* GetReadyOrNotGameState();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AReadyOrNotGameMode* GetReadyOrNotGameMode();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UReadyOrNotGameInstance* GetReadyOrNotGameInstance();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPlayerPostProcessing* GetPlayerPostProcessing();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APlayerCharacter* GetPlayerCharacter();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AConversationManager* GetConversationManager();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool DoesMapExist(const FString& Map);
    
};

