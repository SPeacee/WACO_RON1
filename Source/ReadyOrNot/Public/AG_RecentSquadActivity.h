#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_RecentSquadActivity.generated.h"

class UBaseSquadsActivity;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_RecentSquadActivity : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxTimeSinceActivityEnded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeSuccess;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeFailure;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAnyActivityClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UBaseSquadsActivity>> ActivityClasses;
    
    UAG_RecentSquadActivity();

};

