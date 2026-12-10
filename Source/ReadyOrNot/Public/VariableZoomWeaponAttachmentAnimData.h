#pragma once
#include "CoreMinimal.h"
#include "AttachmentAnim.h"
#include "WeaponAttachmentAnimData.h"
#include "VariableZoomWeaponAttachmentAnimData.generated.h"

UCLASS(Blueprintable)
class UVariableZoomWeaponAttachmentAnimData : public UWeaponAttachmentAnimData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAttachmentAnim Zoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAttachmentAnim ZoomUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAttachmentAnim ZoomDown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAttachmentAnim ZoomUpMax;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAttachmentAnim ZoomDownMax;
    
    UVariableZoomWeaponAttachmentAnimData();

};

