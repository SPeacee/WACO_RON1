#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CoffeeVendingMachine.generated.h"

class AReadyOrNotCharacter;
class UInteractableComponent;

UCLASS(Blueprintable)
class READYORNOT_API ACoffeeVendingMachine : public AActor {
    GENERATED_BODY()
public:
    ACoffeeVendingMachine(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnButtonPressed(AReadyOrNotCharacter* Interactor, UInteractableComponent* SelectedBeverage);
    
    UFUNCTION(BlueprintCallable)
    void OnBeverageConsumed(AReadyOrNotCharacter* Interactor, UInteractableComponent* SelectedBeverage);
    
};

