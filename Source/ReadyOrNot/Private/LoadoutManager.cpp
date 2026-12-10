#include "LoadoutManager.h"
#include "Templates/SubclassOf.h"

ULoadoutManager::ULoadoutManager() {
}

TArray<ABaseItem*> ULoadoutManager::GetTacticalItems() {
    return TArray<ABaseItem*>();
}

TArray<ABaseItem*> ULoadoutManager::GetSecondaryWeapons() {
    return TArray<ABaseItem*>();
}

TArray<ABaseItem*> ULoadoutManager::GetPrimaryWeapons() {
    return TArray<ABaseItem*>();
}

TArray<ABaseItem*> ULoadoutManager::GetLongTacticalItems() {
    return TArray<ABaseItem*>();
}

TArray<TSubclassOf<ABaseItem>> ULoadoutManager::GetLoadoutItemsInCategory(UObject* WorldContextObject, EItemCategory InItemCategory) {
    return TArray<TSubclassOf<ABaseItem>>();
}

TArray<TSubclassOf<ABaseItem>> ULoadoutManager::GetLoadoutItems(UObject* WorldContextObject) {
    return TArray<TSubclassOf<ABaseItem>>();
}

TSubclassOf<ABaseItem> ULoadoutManager::GetItemByLookupIdx(const UObject* WorldContextObject, FName LookupIdx) {
    return NULL;
}

TArray<ABaseItem*> ULoadoutManager::GetHelmets() {
    return TArray<ABaseItem*>();
}

TArray<ABaseItem*> ULoadoutManager::GetHelmetMounts() {
    return TArray<ABaseItem*>();
}

TArray<ABaseItem*> ULoadoutManager::GetFacewears() {
    return TArray<ABaseItem*>();
}

TArray<ABaseItem*> ULoadoutManager::GetBodyArmors() {
    return TArray<ABaseItem*>();
}

ULoadoutManager* ULoadoutManager::Get(const UObject* WorldContextObject) {
    return NULL;
}


