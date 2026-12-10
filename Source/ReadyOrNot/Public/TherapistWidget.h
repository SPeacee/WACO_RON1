#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "TherapistWidget.generated.h"

class URosterCharacter;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UTherapistWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<URosterCharacter*> CharactersInTherapy;
    
public:
    UTherapistWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetTherapistText();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<URosterCharacter*> GetCharactersInTherapy();
    
    UFUNCTION(BlueprintCallable)
    void CloseTherapistWidget();
    
};

