#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ConsoleMagSelection.generated.h"

class ABaseMagazineWeapon;
class ABaseWeapon;
class APlayerCharacter;
class UHorizontalBox;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UConsoleMagSelection : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* Container;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerCharacter* PlayerCharacter;
    
public:
    UConsoleMagSelection();

    UFUNCTION(BlueprintCallable)
    void OnWeaponFired(ABaseWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable)
    void OnMagCheck(ABaseMagazineWeapon* MagazineWeapon);
    
};

