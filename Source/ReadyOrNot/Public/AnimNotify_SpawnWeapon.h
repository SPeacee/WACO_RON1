#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "EItemCategory.h"
#include "Templates/SubclassOf.h"
#include "AnimNotify_SpawnWeapon.generated.h"

class ABaseWeapon;

UCLASS(Blueprintable, CollapseCategories)
class READYORNOT_API UAnimNotify_SpawnWeapon : public UAnimNotify {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<ABaseWeapon>> PotentialWeapons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EItemCategory ItemCategory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UClass* WeaponClass;
    
public:
    UAnimNotify_SpawnWeapon();

};

