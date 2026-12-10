#include "HumanCharacterHUD_V2.h"
#include "Templates/SubclassOf.h"

UHumanCharacterHUD_V2::UHumanCharacterHUD_V2() {
    this->Anim_FadeInHUD = NULL;
    this->CanvasPanel_Main = NULL;
    this->CanvasPanel_Gamepad = NULL;
    this->RetainerBox_SwayableElements = NULL;
    this->PlayerActionText_Slot_1 = NULL;
    this->PlayerActionText_Slot_2 = NULL;
    this->PlayerActionText_Slot_3 = NULL;
    this->PlayerActionText_Slot_4 = NULL;
    this->PlayerActionText_Slot_Reserved_1 = NULL;
    this->PlayerActionText_Slot_Reserved_2 = NULL;
    this->ItemWheel = NULL;
    this->CommandWheel = NULL;
    this->GamepadStopLeanText = NULL;
    this->ConsoleHotkeys = NULL;
    this->TapTapIcon = NULL;
    this->ActionPromptWithProgress = NULL;
    this->HUDStyle = EHUDStyle::Default;
    this->bEnableHUDSway = true;
    this->bEnableCurvedHUD = true;
    this->CurvedHUDStrength = 0.20f;
    this->PlayerCharacter = NULL;
    this->PlayerController = NULL;
    this->bConsoleHotkeysHidden = false;
}

void UHumanCharacterHUD_V2::UpdateMapFloors_Implementation(const TArray<FBuildingFloor>& Floors) {
}

void UHumanCharacterHUD_V2::TeamChatPressed_Implementation() {
}

void UHumanCharacterHUD_V2::ShowTutorialPrompt_Implementation(const FString& MessageID, bool bFirstShowing, const FText& MessageTitle, const TArray<FText>& MessageContent) {
}

void UHumanCharacterHUD_V2::ShowTutorialOverview_Implementation(const FString& MessageID, const FText& MessageTitle, const TArray<FText>& MessageContent) {
}

void UHumanCharacterHUD_V2::ShowHUD() {
}


void UHumanCharacterHUD_V2::RemovePlayerActionPrompt_Reserved(int32 InSlot) {
}

void UHumanCharacterHUD_V2::RemovePlayerActionPrompt(int32 InSlot) {
}

void UHumanCharacterHUD_V2::RemoveMapActor_Implementation(UMapActorComponent* MapActorComponent) {
}

void UHumanCharacterHUD_V2::ReflectHUDSettings_Implementation() {
}

void UHumanCharacterHUD_V2::ReadiedPlayersChanged_Implementation() {
}





void UHumanCharacterHUD_V2::LocalReadyStateChanged_Implementation(bool bReady) {
}

bool UHumanCharacterHUD_V2::IsActionSlotInUse_Reserved(int32 InSlot) const {
    return false;
}

bool UHumanCharacterHUD_V2::IsActionSlotInUse(int32 InSlot) const {
    return false;
}

void UHumanCharacterHUD_V2::HideTutorialPrompt_Implementation(const FString& MessageID) {
}

void UHumanCharacterHUD_V2::HideTutorialOverview_Implementation(const FString& MessageID) {
}

void UHumanCharacterHUD_V2::HideHUD() {
}




UItemWheel* UHumanCharacterHUD_V2::GetItemWheel() {
    return NULL;
}

UConsoleHotkeys* UHumanCharacterHUD_V2::GetConsoleHotkeys() {
    return NULL;
}

UCommandWheel* UHumanCharacterHUD_V2::GetCommandWheel() {
    return NULL;
}

void UHumanCharacterHUD_V2::ClearAllPlayerActionPrompts() {
}

void UHumanCharacterHUD_V2::ChatPressed_Implementation() {
}

int32 UHumanCharacterHUD_V2::AssignPlayerActionPromptToFreeSlot_Reserved(const FKey MKBKey, const FKey GamepadKey, TEnumAsByte<EInputEvent> InputEvent, FText InActionText, const FString& InColorLabel, bool bAnimate, bool bLoopAnimation) {
    return 0;
}

void UHumanCharacterHUD_V2::AssignPlayerActionPromptToFreeSlot(FKey InputKey, TEnumAsByte<EInputEvent> InputEvent, FText InActionText, const FString& InColorLabel, bool bAnimate, bool bLoopAnimation) {
}

void UHumanCharacterHUD_V2::AssignPlayerActionPrompt_Reserved(int32 InSlot, TEnumAsByte<EInputEvent> InputEvent, FText InActionText, const FString& InColorLabel, bool bAnimate, bool bLoopAnimation) {
}

void UHumanCharacterHUD_V2::AssignPlayerActionPrompt_Custom(int32 InSlot, FText InCustomPromptText, bool bAnimate, bool bLoopAnimation) {
}

void UHumanCharacterHUD_V2::AssignPlayerActionPrompt(int32 InSlot, FKey InputKey, TEnumAsByte<EInputEvent> InputEvent, FText InActionText, const FString& InColorLabel, bool bAnimate, bool bLoopAnimation) {
}

void UHumanCharacterHUD_V2::AddToast_Implementation(const FString& Message) {
}

void UHumanCharacterHUD_V2::AddScorePopup_Implementation(const FText& ScoreText, int32 ScoreValue, bool bGive) {
}

void UHumanCharacterHUD_V2::AddObjectivePopup_Implementation(const FText& PopupText) {
}

UMapActorWidget* UHumanCharacterHUD_V2::AddMapActor_Implementation(UMapActorComponent* MapActorComponent, TSubclassOf<UMapActorWidget> MapActorIconWidgetClass, const FSlateBrush& IconBrush, const FLinearColor& IconColor, const FLinearColor& IconTextColor, float RotationOffset) {
    return NULL;
}


