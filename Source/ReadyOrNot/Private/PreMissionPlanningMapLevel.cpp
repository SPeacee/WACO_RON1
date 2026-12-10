#include "PreMissionPlanningMapLevel.h"

UPreMissionPlanningMapLevel::UPreMissionPlanningMapLevel() : UUserWidget(FObjectInitializer::Get()) {
}

bool UPreMissionPlanningMapLevel::HasDrawPermission(int32 PlayerPlanningNumber) {
    return false;
}


