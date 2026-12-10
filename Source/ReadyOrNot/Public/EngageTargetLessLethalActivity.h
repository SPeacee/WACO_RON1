#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "EngageTargetLessLethalActivity.generated.h"

class AReadyOrNotCharacter;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UEngageTargetLessLethalActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* TargetCharacter;
    
    UEngageTargetLessLethalActivity();

};

