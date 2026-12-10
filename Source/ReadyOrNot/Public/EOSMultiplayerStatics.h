#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "BPUniqueNetId.h"
#include "EOSMultiplayerStatics.generated.h"

class APlayerController;
class UObject;

UCLASS(Blueprintable)
class READYORNOT_API UEOSMultiplayerStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UEOSMultiplayerStatics();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetMaxPlayers(UObject* WorldContextObject, int32 InMaxPlayers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsValidUniqueNetID(const APlayerController* InPlayerController);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsValidBPUniqueNetID(const FBPUniqueNetId UniqueNetId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsPlayerBlocked(UObject* WorldContextObject, const FString& UniqueNetIdStr);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetUniqueNetIDString(const APlayerController* InPlayerController, FString& OutString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int32 GetMaxPlayers(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool EqualUniqueNetID(const FBPUniqueNetId& A, const FBPUniqueNetId& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool CanChangeMutedState(UObject* WorldContextObject, const FString& UniqueNetId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString BPUniqueNetIDToString(const FBPUniqueNetId UniqueNetId);
    
};

