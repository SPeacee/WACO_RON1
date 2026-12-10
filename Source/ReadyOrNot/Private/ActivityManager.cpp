#include "ActivityManager.h"
#include "Templates/SubclassOf.h"

UActivityManager::UActivityManager() {
}

bool UActivityManager::IsActivityClassOnCooldown_WithTimeRemaining(TSubclassOf<UBaseActivity> Class, float& TimeRemaining) const {
    return false;
}

bool UActivityManager::IsActivityClassOnCooldown(TSubclassOf<UBaseActivity> Class) const {
    return false;
}

bool UActivityManager::GiveActivityTo(UBaseActivity* InActivity, ACyberneticCharacter* InCharacter, bool bOverrideCurrentActivity, bool bClearActivityList) {
    return false;
}

UBaseActivity* UActivityManager::CreateActivity(UObject* ContextObject, TSubclassOf<UBaseActivity> InActivityClass, const FText& InActivityName, float InActivityStartDelay) {
    return NULL;
}


