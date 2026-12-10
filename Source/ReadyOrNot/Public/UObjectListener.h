#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UObjectListener.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API AUObjectListener : public AActor {
    GENERATED_BODY()
public:
    AUObjectListener(const FObjectInitializer& ObjectInitializer);

};

