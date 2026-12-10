#include "LoadoutInformationTableWidget.h"
#include "Templates/SubclassOf.h"

ULoadoutInformationTableWidget::ULoadoutInformationTableWidget() : UUserWidget(FObjectInitializer::Get()) {
}

void ULoadoutInformationTableWidget::RefreshPanelItemInfo(FSavedLoadout ActiveLoadout, TSubclassOf<ABaseItem> ItemClass, EItemCategory LoadoutSlot, bool bRestricted) {
}

void ULoadoutInformationTableWidget::RefreshPanelArmourMaterial(UArmourMaterial* ArmourMaterial) {
}

void ULoadoutInformationTableWidget::RefreshPanelAmmoInfo(FAmmoTypeData AmmoType, TSubclassOf<ABaseItem> ItemClass) {
}


