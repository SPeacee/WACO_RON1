#include "ScreenFooterEntry.h"

FScreenFooterEntry::FScreenFooterEntry() {
    this->OnlyDisplayWithInput = EInputExclusiveType::AllInputs;
    this->Alignment = ETextJustify::Left;
    this->IsButton = false;
    this->ActionIsVisualOnly = false;
    this->bMultiBind = false;
    this->ComboAction = false;
    this->InputBindSet = false;
}

