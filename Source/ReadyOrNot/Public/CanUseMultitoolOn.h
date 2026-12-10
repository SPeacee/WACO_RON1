#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "Engine/HitResult.h"
#include "EMultitoolFunctions.h"
#include "CanUseMultitoolOn.generated.h"

class AMultitool;
class AReadyOrNotCharacter;

UINTERFACE(Blueprintable)
class READYORNOT_API UCanUseMultitoolOn : public UInterface {
    GENERATED_BODY()
};

class READYORNOT_API ICanUseMultitoolOn : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldOperate() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldInterrupt() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Server_FinishedUsingMultitool(AReadyOrNotCharacter* ToolOwner);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    EMultitoolFunctions GetMultitoolUseType();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float GetMultitoolUseTime();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Client_FinishedUsingMultitool(AReadyOrNotCharacter* ToolOwner);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanUseMultitoolNow(AReadyOrNotCharacter* ToolOwner, AMultitool* Tool, FHitResult TraceHit);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanCancelMultitoolAction();
    
};

