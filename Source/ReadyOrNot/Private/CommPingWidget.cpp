#include "CommPingWidget.h"

UCommPingWidget::UCommPingWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->PingType = ECommPingType::Location;
    this->Distance = 0;
    this->VisibilityValue = 0.00f;
}



int32 UCommPingWidget::GetNumInstigators() const {
    return 0;
}

ETeamType UCommPingWidget::GetInstigatorTeam(int32 InstigatorIndex) const {
    return ETeamType::TT_NONE;
}

int32 UCommPingWidget::GetInstigatorIndexInTeam(int32 InstigatorIndex) const {
    return 0;
}


