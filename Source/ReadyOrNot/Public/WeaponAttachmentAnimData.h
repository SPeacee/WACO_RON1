#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "WeaponAttachmentAnimData.generated.h"

class ABaseWeapon;
class UWeaponAttachment;

UCLASS(Blueprintable)
class UWeaponAttachmentAnimData : public UPrimaryDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<ABaseWeapon>> ParentWeapons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UWeaponAttachment>> ParentAttachments;
    
    UWeaponAttachmentAnimData();

};

