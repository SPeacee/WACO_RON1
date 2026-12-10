#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "COOPScorePopUp.generated.h"

class UFMODEvent;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCOOPScorePopUp : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* Reward;
    
    UCOOPScorePopUp();

    UFUNCTION(BlueprintCallable)
    void PlayRewardSound();
    
};

