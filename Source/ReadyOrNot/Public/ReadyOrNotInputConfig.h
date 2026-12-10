#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "GameplayTagContainer.h"
#include "InputActionMap.h"
#include "ReadyOrNotInputConfig.generated.h"

class UInputAction;

UCLASS(Blueprintable, Const)
class READYORNOT_API UReadyOrNotInputConfig : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FInputActionMap> NativeInputActions;
    
    UReadyOrNotInputConfig();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UInputAction* FindNativeInputActionForTag(const FGameplayTag& InputTag, bool bLogNotFound) const;
    
};

