#include "SwatCommandStatusWidget.h"

USwatCommandStatusWidget::USwatCommandStatusWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->bIsLead = false;
    this->SquadPosition = ESquadPosition::SP_NONE;
    this->PlayerHealthStatus = EPlayerHealthStatus::HS_NotAvailable;
    this->MinHeight = 10.00f;
    this->MaxHeight = 32.00f;
    this->CurrentCommand_Box = NULL;
    this->CommandStatus_Box = NULL;
    this->CurrentCommand_Text = NULL;
    this->CurrentCommand_Pulse_Text = NULL;
    this->CurrentCommand_Status_Text = NULL;
    this->SizeBox = NULL;
    this->SwatInfo_Box = NULL;
    this->SwatStats_Box = NULL;
    this->SwatName_Text = NULL;
    this->TeamIndicator_Box = NULL;
    this->TeamIndicator_Image = NULL;
    this->HealthStatus_SizeBox = NULL;
    this->PlayerHealth_Text = NULL;
    this->IssueCommand_Hotkey_RichText = NULL;
    this->IssueCommand_Hotkey_Icon = NULL;
    this->IssueCommand_Hotkey_Icon_Highlight = NULL;
    this->Anim_CommandCompleted = NULL;
    this->Anim_CommandIssued = NULL;
    this->Anim_CommandCompletedWhileAnotherQueued = NULL;
    this->bIsProgress = false;
}



