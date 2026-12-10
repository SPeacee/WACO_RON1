#include "RegroupActivity.h"
#include "ActivityFiniteStateMachine.h"

URegroupActivity::URegroupActivity() {
    this->ActivityName = FText::FromString(TEXT("Move To"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__RegroupActivity_StateMachine"));
    this->Target = NULL;
}

void URegroupActivity::TickFallbackToSquadMemberState(float DeltaTime, float Uptime) {
}

void URegroupActivity::EnterFallbackToSquadMemberState() {
}


