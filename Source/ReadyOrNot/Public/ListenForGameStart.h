#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ListenForGameStart.generated.h"

UINTERFACE(Blueprintable)
class READYORNOT_API UListenForGameStart : public UInterface {
    GENERATED_BODY()
};

class READYORNOT_API IListenForGameStart : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnGameStarted();
    
};

