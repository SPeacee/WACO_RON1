#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "MissionBuilderUIValueModificator.generated.h"

UCLASS(Abstract, Blueprintable)
class READYORNOT_API UMissionBuilderUIValueModificator : public UObject {
    GENERATED_BODY()
public:
    UMissionBuilderUIValueModificator();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    int32 ApplyIntegerModificator(const FString& KeyName, const int32& NewValue);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float ApplyFloatModificator(const FString& KeyName, const float& NewValue);
    
};

