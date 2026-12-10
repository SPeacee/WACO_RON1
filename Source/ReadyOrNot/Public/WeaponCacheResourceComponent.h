#pragma once
#include "CoreMinimal.h"
#include "CacheResourceComponent.h"
#include "Templates/SubclassOf.h"
#include "WeaponCacheResourceComponent.generated.h"

class ABaseMagazineWeapon;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UWeaponCacheResourceComponent : public UCacheResourceComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<ABaseMagazineWeapon>> AvailableWeapons;
    
    UWeaponCacheResourceComponent(const FObjectInitializer& ObjectInitializer);

};

