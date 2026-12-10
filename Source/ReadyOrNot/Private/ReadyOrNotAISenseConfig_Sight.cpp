#include "ReadyOrNotAISenseConfig_Sight.h"
#include "Perception/AISense.h"

UReadyOrNotAISenseConfig_Sight::UReadyOrNotAISenseConfig_Sight() {
    this->Implementation = UAISense_Sight::StaticClass();
}


