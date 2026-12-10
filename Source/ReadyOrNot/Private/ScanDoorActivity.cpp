#include "ScanDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

UScanDoorActivity::UScanDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Scan"));
    this->bIsProgressActivity = true;
    this->bFinishActivityWhenOverriden = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ScanDoorActivity_StateMachine"));
    this->Door = NULL;
    this->SpottedTrap = NULL;
}

void UScanDoorActivity::TickScanStage(float DeltaTime, float Uptime) {
}

void UScanDoorActivity::TickMoveToStage(float DeltaTime, float Uptime) {
}

void UScanDoorActivity::TickCompleteStage(float DeltaTime, float Uptime) {
}

bool UScanDoorActivity::IsScanComplete() const {
    return false;
}

void UScanDoorActivity::EnterScanStage() {
}

void UScanDoorActivity::EnterMoveToStage() {
}

void UScanDoorActivity::EnterCompleteStage() {
}

bool UScanDoorActivity::CanStartScanning() const {
    return false;
}


