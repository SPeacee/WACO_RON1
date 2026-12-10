#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ReadyOrNotAimAssistWeightConfig.generated.h"

UCLASS(Blueprintable)
class UReadyOrNotAimAssistWeightConfig : public UDataAsset {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, float> MoveStyleWeights;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> MoveStylesToIgnore;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, float> ActionWeights;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ActionsToIgnore;
    
public:
    UReadyOrNotAimAssistWeightConfig();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldBeConsidered(FName ActionName) const;
    
    UFUNCTION(BlueprintCallable)
    bool GetWeightByMoveStyle(FName ActionName, float& Weight);
    
    UFUNCTION(BlueprintCallable)
    bool GetWeightByAction(FName ActionName, float& Weight);
    
};

