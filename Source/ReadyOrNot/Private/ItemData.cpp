#include "ItemData.h"
#include "BaseItem.h"

UItemData::UItemData() {
    this->NullFacewearClass = NULL;
    this->NullItem = ABaseItem::StaticClass();
    this->NullPrimaryScopeAttachment = NULL;
    this->NullMuzzleAttachment = NULL;
    this->NullOverbarrelAttachment = NULL;
    this->NullUnderbarrelAttachment = NULL;
    this->NullStockAttachment = NULL;
    this->NullGripAttachment = NULL;
    this->NullIlluminatorAttachment = NULL;
    this->NullAmmunitionAttachment = NULL;
    this->FactorySkin = NULL;
    this->ModularCharacterBaseMesh = NULL;
    this->AttachmentPointsBase = 0;
}


