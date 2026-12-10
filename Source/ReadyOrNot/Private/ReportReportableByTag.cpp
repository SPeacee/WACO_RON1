#include "ReportReportableByTag.h"

AReportReportableByTag::AReportReportableByTag(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NumReportsToComplete = 1;
    this->CurrentReportCount = 0;
}

void AReportReportableByTag::OnReportableReported(AReportableActor* Reportable, AReadyOrNotCharacter* Reporter) {
}

bool AReportReportableByTag::HasReportedReportableByTag(const FName& Tag) {
    return false;
}


