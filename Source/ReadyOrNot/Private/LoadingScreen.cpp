#include "LoadingScreen.h"

ULoadingScreen::ULoadingScreen() {
    this->StreamedLevel = NULL;
    this->bShowLoadingScreenPercetage = false;
}

void ULoadingScreen::UpdateTip(UTextBlock* TipBlock) {
}

bool ULoadingScreen::ShouldShowLoadingPercentage() const {
    return false;
}

void ULoadingScreen::SetLoadingScreen(const FString& InMap, const FString& InMode, const FString& InSessionName, bool bSeamlessTravel) {
}

FString ULoadingScreen::GetMapName() const {
    return TEXT("");
}

void ULoadingScreen::GetLoadingScreenDetails(FString& OutMap, FString& OutMode, FString& OutSessionName) {
}

float ULoadingScreen::GetLoadingPercentage() const {
    return 0.0f;
}


