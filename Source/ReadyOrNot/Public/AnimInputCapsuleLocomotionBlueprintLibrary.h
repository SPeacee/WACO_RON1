#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "AnimInput_CapsuleLocomotion.h"
#include "AnimInputCapsuleLocomotionBlueprintLibrary.generated.h"

class APawn;

UCLASS(Blueprintable)
class UAnimInputCapsuleLocomotionBlueprintLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAnimInputCapsuleLocomotionBlueprintLibrary();

    UFUNCTION(BlueprintCallable)
    static void UpdateCapsuleLocomotionAnimInput(const APawn* Pawn, UPARAM(Ref) FAnimInput_CapsuleLocomotion& CapsuleLocomotionAnimInput);
    
};

