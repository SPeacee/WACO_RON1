#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ListenForGameEnd.generated.h"

UINTERFACE(Blueprintable, MinimalAPI)
class UListenForGameEnd : public UInterface {
    GENERATED_BODY()
};

class IListenForGameEnd : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnGameEnded();
    
};

