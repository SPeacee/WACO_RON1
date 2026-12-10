#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "ReportTargetActivity.generated.h"

class IReportable;
class UReportable;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UReportTargetActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IReportable> ReportTarget;
    
    UReportTargetActivity();

};

