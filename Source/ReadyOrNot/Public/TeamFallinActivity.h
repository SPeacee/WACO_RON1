#pragma once
#include "CoreMinimal.h"
#include "TeamBaseActivity.h"
#include "TeamFallinActivity.generated.h"

class ASWATCharacter;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UTeamFallinActivity : public UTeamBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASWATCharacter* MyLeader;
    
    UTeamFallinActivity();

};

