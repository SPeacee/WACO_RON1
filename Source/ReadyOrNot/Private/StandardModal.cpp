#include "StandardModal.h"

UStandardModal::UStandardModal() {
    this->TitleBar = FText::FromString(TEXT("Title Bar Text"));
    this->ModalDescription = FText::FromString(TEXT("Modal description"));
    this->ShowApplyButton = false;
    this->ShowCancelButton = false;
    this->ShowOkButton = false;
    this->ApplyButtonText = FText::FromString(TEXT("Apply"));
    this->CancelButtonText = FText::FromString(TEXT("Cancel"));
    this->OkButtonText = FText::FromString(TEXT("OK"));
    this->RequireScrollToBottom = false;
}

bool UStandardModal::HasCrossplayPrivilege() {
    return false;
}


