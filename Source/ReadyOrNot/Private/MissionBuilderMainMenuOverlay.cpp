#include "MissionBuilderMainMenuOverlay.h"
#include "Templates/SubclassOf.h"

UMissionBuilderMainMenuOverlay::UMissionBuilderMainMenuOverlay() {
    this->MBWidgetStack = NULL;
    this->RootMBScreen = NULL;
}

void UMissionBuilderMainMenuOverlay::ReturnToMainMenu() {
}

UMissionBuilderWidget* UMissionBuilderMainMenuOverlay::OpenMBScreen(TSubclassOf<UMissionBuilderWidget> ScreenToOpen) {
    return NULL;
}

bool UMissionBuilderMainMenuOverlay::IsMBScreenOpened(TSubclassOf<UMissionBuilderWidget> MBScreen) const {
    return false;
}

void UMissionBuilderMainMenuOverlay::CloseCurrentMBScreen() {
}


