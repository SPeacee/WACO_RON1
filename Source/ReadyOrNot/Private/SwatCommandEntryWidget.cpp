#include "SwatCommandEntryWidget.h"

USwatCommandEntryWidget::USwatCommandEntryWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->ActiveTeamType = ETeamType::TT_NONE;
    this->bLast = false;
    this->bBack = false;
    this->bExtended = false;
    this->CommandText = NULL;
    this->KeybindText = NULL;
    this->EntryBorder = NULL;
    this->ExtendedImage = NULL;
    this->BackIcon = NULL;
    this->Flash = NULL;
    this->FocusBackground = NULL;
    this->InputSwitcher = NULL;
    this->txt_Binding = NULL;
}


