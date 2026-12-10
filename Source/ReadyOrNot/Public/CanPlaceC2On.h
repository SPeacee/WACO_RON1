#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Engine/HitResult.h"
#include "CanPlaceC2On.generated.h"

class AC2Explosive;
class APlacedC2Explosive;
class APlayerCharacter;

UINTERFACE(Blueprintable)
class READYORNOT_API UCanPlaceC2On : public UInterface {
    GENERATED_BODY()
};

class READYORNOT_API ICanPlaceC2On : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnC2Removed(APlacedC2Explosive* C2);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnC2Detonated(APlacedC2Explosive* C2);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FRotator GetPlacementRotation(FHitResult TraceHit);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FVector GetPlacementLocation(FHitResult TraceHit);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanPlaceC2OnNow(APlayerCharacter* C2Owner, AC2Explosive* C2, FHitResult Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void C2StopPlacement(AC2Explosive* C2);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void C2StartPlacement(AC2Explosive* C2);
    
};

