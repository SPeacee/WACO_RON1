#pragma once
#include "CoreMinimal.h"
#include "StatComponentBase.h"
#include "StatWriterComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UStatWriterComponent : public UStatComponentBase {
    GENERATED_BODY()
public:
    UStatWriterComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateStatString(const FString& Value);
    
    UFUNCTION(BlueprintCallable)
    void UpdateStat(int64 Value);
    
};

