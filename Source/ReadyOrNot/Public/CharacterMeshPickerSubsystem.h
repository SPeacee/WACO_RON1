#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "AIDataLookupTable.h"
#include "CharacterMeshPickerSubsystem.generated.h"

UCLASS(Blueprintable)
class UCharacterMeshPickerSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
    UCharacterMeshPickerSubsystem();

    UFUNCTION(BlueprintCallable)
    void ResetRow(const FAIDataLookupTable& Row);
    
    UFUNCTION(BlueprintCallable)
    void ResetAll();
    
    UFUNCTION(BlueprintCallable)
    int32 PickVariant(const FAIDataLookupTable& Row);
    
};

