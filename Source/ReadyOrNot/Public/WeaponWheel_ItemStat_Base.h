#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "WeaponWheel_ItemStat_Base.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UWeaponWheel_ItemStat_Base : public UUserWidget {
    GENERATED_BODY()
public:
    UWeaponWheel_ItemStat_Base();

};

