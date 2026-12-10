#include "SwatCommandWidget.h"

USwatCommandWidget::USwatCommandWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->LastActorBeforeGoingIntoSubPage = NULL;
    this->LastSubCommandPageIndex = 0;
    this->ActiveTeamType = ETeamType::TT_SQUAD;
    this->PreviousActiveTeamType = ETeamType::TT_SQUAD;
    this->OverrideActiveTeamType = ETeamType::TT_SQUAD;
    this->bOverrideActiveTeamType = false;
    this->ExecutionTeamType = ETeamType::TT_SQUAD;
    this->DefaultDoorOpenCommand = ESwatCommand::SC_MoveAndClear;
    this->DefaultDoorUnknownCommand = ESwatCommand::SC_StackUp;
    this->DefaultCheckDoorCommand = ESwatCommand::SC_StackUp;
    this->DefaultDoorLockedCommand = ESwatCommand::SC_PickLock;
    this->DefaultDoorUnlockedCommand = ESwatCommand::SC_OpenAndClear;
    this->LastContextActor = NULL;
    this->OpenMenuEvent = NULL;
    this->OpenSubCommandMenuEvent = NULL;
    this->ExecuteCommandEvent = NULL;
    this->GamepadScale = 1.50f;
    this->bHoldingQueueCommandKey = false;
    this->QueueScaleBox = NULL;
    this->ScaleBox = NULL;
    this->SizeBox = NULL;
    this->VB_Commands = NULL;
    this->VB_Queue = NULL;
    this->VB_SwatCommand = NULL;
    this->SwatCommandEntry_1 = NULL;
    this->SwatCommandEntry_2 = NULL;
    this->SwatCommandEntry_3 = NULL;
    this->SwatCommandEntry_4 = NULL;
    this->SwatCommandEntry_5 = NULL;
    this->SwatCommandEntry_6 = NULL;
    this->SwatCommandEntry_7 = NULL;
    this->SwatCommandEntry_8 = NULL;
    this->SwatCommandEntry_9 = NULL;
    this->SwatCommandEntry_10 = NULL;
    this->SwatCommandIssued = NULL;
    this->Back = NULL;
    this->PlacePing = NULL;
    this->txt_QueueBinding = NULL;
    this->txt_QueueStatus = NULL;
    this->CommandDirectoryText = NULL;
    this->DivTop = NULL;
    this->DivBottom = NULL;
}


void USwatCommandWidget::OnOpen_Implementation() {
}

void USwatCommandWidget::OnInputMethodChanged(const ECommonInputType InputMethod) {
}

void USwatCommandWidget::OnInputKey_Implementation() {
}

void USwatCommandWidget::OnCommandIssued_Implementation(int32 Index, const FSwatCommand& Command, bool bFromDefault) {
}

void USwatCommandWidget::OnClose_Implementation() {
}

void USwatCommandWidget::InitEntryWidget(USwatCommandEntryWidget* Entry, const FSwatCommand& InSwatCommand, ETeamType Team, bool bLast) {
}

USwatCommandEntryWidget* USwatCommandWidget::IndexToEntryWidget(uint8 Index) const {
    return NULL;
}

bool USwatCommandWidget::HasQueuedCommandForTeam(ETeamType TeamType) const {
    return false;
}

bool USwatCommandWidget::HasQueuedCommandForActiveTeam() const {
    return false;
}

bool USwatCommandWidget::GetSubCommands(FSwatCommand Command, TArray<FSwatCommand>& OutSubCommands) {
    return false;
}

FKey USwatCommandWidget::GetInputTwo() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputThree() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputSix() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputSeven() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputQueue() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputOne() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputNine() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputFour() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputFive() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputEight() const {
    return FKey{};
}

FKey USwatCommandWidget::GetInputBack() const {
    return FKey{};
}

FKey USwatCommandWidget::GetCommandInput(FName InName) const {
    return FKey{};
}

ETeamType USwatCommandWidget::GetActiveTeam() const {
    return ETeamType::TT_NONE;
}

void USwatCommandWidget::DoCommand(FSwatCommand Command, bool bFromQueue, ETeamType ActiveTeam, FHitResult ContextualData) {
}

FKey USwatCommandWidget::ConvertIntToInputKey(int32 Int) const {
    return FKey{};
}


