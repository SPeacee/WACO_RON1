#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "CompliantActivity.generated.h"

class AReadyOrNotCharacter;
class UCompliantAction;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UCompliantActivity : public UBaseActivity {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCompliantAction* Action;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* ClosestSwat;
    
public:
    UCompliantActivity();

private:
    UFUNCTION(BlueprintCallable)
    void OnHeardOfficerYell(AReadyOrNotCharacter* Shouter, bool bLOS);
    
};

