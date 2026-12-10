#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "AnimTurnInPlaceAnimSet.h"
#include "AnimTurnInPlaceState.h"
#include "AnimTurnInPlaceLibrary.generated.h"

UCLASS(Blueprintable)
class UAnimTurnInPlaceLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAnimTurnInPlaceLibrary();

    UFUNCTION(BlueprintCallable)
    static void UpdateTurnInPlace(float DeltaTime, bool bAllowTurnInPlace, bool bHoldYawOffset, bool bIsTurnTransitionStateRelevant, bool bClampYawOffset, float YawOffsetLimit, const FRotator& MeshWorldRotation, const FAnimTurnInPlaceAnimSet& AnimSet, UPARAM(Ref) FAnimTurnInPlaceState& TurnInPlaceState, float TurnInPlaceSpeedMultiplier);
    
    UFUNCTION(BlueprintCallable)
    static void PostProcessYawOffset(float DeltaSeconds, UPARAM(Ref) float& YawOffset, UPARAM(Ref) float& LastYawOffset, UPARAM(Ref) float& LastPostProcessedYawOffset, UPARAM(Ref) float& TurnAroundTimeToGo, float TurnAroundBlendTime);
    
};

