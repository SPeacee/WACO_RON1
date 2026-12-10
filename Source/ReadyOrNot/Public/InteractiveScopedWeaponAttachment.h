#pragma once
#include "CoreMinimal.h"
#include "ScopedWeaponAttachment.h"
#include "InteractiveScopedWeaponAttachment.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UInteractiveScopedWeaponAttachment : public UScopedWeaponAttachment {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FidgetTime;
    
    UInteractiveScopedWeaponAttachment(const FObjectInitializer& ObjectInitializer);

};

