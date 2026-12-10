#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "MemorialWidget.generated.h"

class URosterCharacter;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMemorialWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<URosterCharacter*> MemorialCharacters;
    
public:
    UMemorialWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<URosterCharacter*> GetMemorialCharacters();
    
    UFUNCTION(BlueprintCallable)
    void CloseMemorialWidget();
    
};

