#include "BadAIAction.h"
#include "Components/BillboardComponent.h"

ABadAIAction::ABadAIAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->RootComponent = CreateDefaultSubobject<UBillboardComponent>(TEXT("Billboard Component"));
    this->Summary = FText::FromString(TEXT("Empty"));
    this->Description = FText::FromString(TEXT("Empty"));
    this->BillboardComponent = (UBillboardComponent*)RootComponent;
}

void ABadAIAction::ReportBadAIAction() {
}

void ABadAIAction::Report(bool bReportToLog, bool bDrawString) {
}

void ABadAIAction::RemoveReport(bool bReportToLog, bool bDrawString) {
}

void ABadAIAction::RemoveBadAIAction() {
}

void ABadAIAction::AddNote(const FText& InSummary, const FText& InDescription) {
}


