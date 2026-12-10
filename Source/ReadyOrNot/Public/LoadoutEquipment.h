#pragma once
#include "CoreMinimal.h"
#include "LoadoutItem.h"
#include "Templates/SubclassOf.h"
#include "LoadoutEquipment.generated.h"

class ABaseItem;

UCLASS(Blueprintable)
class READYORNOT_API ULoadoutEquipment : public ULoadoutItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ABaseItem> Class;
    
    ULoadoutEquipment();

};

