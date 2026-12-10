#include "PlayerHUD.h"

APlayerHUD::APlayerHUD(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DebugDisplay.AddDefaulted(1);
    this->PlayerHUD = NULL;
}

void APlayerHUD::SetWidgetTranslationByMouseDelta(APlayerController* Controller, UUserWidget* Widget, float DeltaSeconds, float InterpSpeed, float InputScale, float ClampAt) {
}

void APlayerHUD::SetCanvasTranslationByMouseDelta(APlayerController* Controller, UCanvasPanel* Widget, float DeltaSeconds, float InterpSpeed, float InputScale, float ClampAt) {
}


