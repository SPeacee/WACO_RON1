#include "WeaponWheelWidget.h"

UWeaponWheelWidget::UWeaponWheelWidget() {
    this->bCanMoveWhileMenuIsOpened = true;
    this->Categories.AddDefaulted(6);
}

bool UWeaponWheelWidget::RemoveNullItemsFromCategory_Implementation(const FName& WeaponWheelCategoryName) {
    return false;
}

bool UWeaponWheelWidget::RemoveNullItemsFromAllCategories_Implementation() {
    return false;
}


