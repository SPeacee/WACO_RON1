#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "ETargetNextCivilianState.h"
#include "TargetNextCivilianActivity.generated.h"

class ACyberneticCharacter;
class AReadyOrNotCharacter;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UTargetNextCivilianActivity : public UBaseActivity {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* TargetingCivilian;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ETargetNextCivilianState> TargetNextCivilianState;
    
public:
    UTargetNextCivilianActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void OnTargetCivilianKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
};

