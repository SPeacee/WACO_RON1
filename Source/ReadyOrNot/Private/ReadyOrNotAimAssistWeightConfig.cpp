#include "ReadyOrNotAimAssistWeightConfig.h"

UReadyOrNotAimAssistWeightConfig::UReadyOrNotAimAssistWeightConfig() {
}

bool UReadyOrNotAimAssistWeightConfig::ShouldBeConsidered(FName ActionName) const {
    return false;
}

bool UReadyOrNotAimAssistWeightConfig::GetWeightByMoveStyle(FName ActionName, float& Weight) {
    return false;
}

bool UReadyOrNotAimAssistWeightConfig::GetWeightByAction(FName ActionName, float& Weight) {
    return false;
}


