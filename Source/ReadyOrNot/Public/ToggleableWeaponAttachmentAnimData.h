#pragma once
#include "CoreMinimal.h"
#include "AttachmentAnim.h"
#include "WeaponAttachmentAnimData.h"
#include "ToggleableWeaponAttachmentAnimData.generated.h"

UCLASS(Blueprintable)
class UToggleableWeaponAttachmentAnimData : public UWeaponAttachmentAnimData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAttachmentAnim ToggleOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAttachmentAnim ToggleOff;
    
    UToggleableWeaponAttachmentAnimData();

};

