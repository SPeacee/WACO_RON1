#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "WeaponAttachmentAnimDataSubsystem.generated.h"

class UWeaponAttachmentAnimData;

UCLASS(Blueprintable)
class READYORNOT_API UWeaponAttachmentAnimDataSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UWeaponAttachmentAnimData*> CachedAnimData;
    
public:
    UWeaponAttachmentAnimDataSubsystem();

};

