#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "IntimidateNearbyCivilianActivity.generated.h"

class ACyberneticCharacter;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UIntimidateNearbyCivilianActivity : public UBaseActivity {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* TargetCivilian;
    
public:
    UIntimidateNearbyCivilianActivity();

};

