#include "ReadyOrNotAISense_Sight.h"
#include "Perception/AIPerceptionTypes.h"

UReadyOrNotAISense_Sight::UReadyOrNotAISense_Sight() {
    this->NotifyType = EAISenseNotifyType::OnPerceptionChange;
    this->bAutoRegisterAllPawnsAsSources = true;
}


