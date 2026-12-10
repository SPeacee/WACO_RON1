#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Animation/AnimInstanceProxy.h"
#include "RoNWeaponAnimInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API URoNWeaponAnimInstance : public UAnimInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AmmoRemaining;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator OptiwandBoneModify;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsEquipped;
    
    URoNWeaponAnimInstance();

    UFUNCTION(BlueprintCallable)
    void OnSpeedReloadMagazineEjected();
    
    UFUNCTION(BlueprintCallable)
    void OnDisassembleMagazineEjected();
    
};

