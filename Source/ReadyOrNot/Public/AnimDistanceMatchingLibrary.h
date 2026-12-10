#pragma once
#include "CoreMinimal.h"
#include "SequencePlayerLibrary.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "AnimCharacterMovementPredictionSnapshot.h"
#include "AnimCharacterMovementSnapshot.h"
#include "CardinalDirectionSnapshot.h"
#include "EDistanceMatchingType.h"
#include "PredictionResult.h"
#include "AnimDistanceMatchingLibrary.generated.h"

class AActor;
class ACharacter;
class UCharacterMovementComponent;
class UWorld;

UCLASS(Blueprintable)
class UAnimDistanceMatchingLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAnimDistanceMatchingLibrary();

    UFUNCTION(BlueprintCallable)
    static FSequencePlayerReference SetPlayrateToMatchSpeed(const FSequencePlayerReference& SequencePlayer, float SpeedToMatch, FVector2D PlayRateClamp);
    
    UFUNCTION(BlueprintCallable)
    static void CalculateDistanceMatchingStates(float DeltaTime, ACharacter* CurrentCharacter, UCharacterMovementComponent* CurrentMovementComponent, EDistanceMatchingType& DistanceMatchingCurrentState, const FAnimCharacterMovementSnapshot& MovementSnapshot, const FAnimCharacterMovementPredictionSnapshot& PredictionSnapshot, UWorld* TargetWorld, float MinPivotAngle, TArray<AActor*> ActorsToIgnore, FVector& LastActorLocation, FCardinalDirectionSnapshot& PivotingCardinalDirSnapShot, FPredictionResult& StartMarker, FPredictionResult& StopMarker, FPredictionResult& PivotMarker, FPredictionResult& TakeOffMarker, FPredictionResult& ApexMarker, FPredictionResult& LandingMarker, bool& bSMStartRuleset, bool& bSMStopRuleset, bool bIsAICharacter, bool bShowDebug);
    
};

