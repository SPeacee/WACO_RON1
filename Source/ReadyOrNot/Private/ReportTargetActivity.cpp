#include "ReportTargetActivity.h"
#include "ActivityFiniteStateMachine.h"

UReportTargetActivity::UReportTargetActivity() {
    this->ActivityName = FText::FromString(TEXT("Report Target"));
    this->bAbortIfTrackingEnemy = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ReportTargetActivity_StateMachine"));
}


