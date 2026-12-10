#pragma once
#include "CoreMinimal.h"
#include "AIActionConsideration.h"
#include "AC_RecentSquadActivity.generated.h"

class UBaseSquadsActivity;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAC_RecentSquadActivity : public UAIActionConsideration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeSuccess;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeFailures;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAnyActivityClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UBaseSquadsActivity>> ActivityClasses;
    
public:
    UAC_RecentSquadActivity();

};

