#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "EFireMode.h"
#include "ConsoleFireModes.generated.h"

class ABaseItem;
class APlayerCharacter;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UConsoleFireModes : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* FireModeSafe;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* FireModeSingle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* FireModeBurst;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* FireModeAuto;
    
public:
    UConsoleFireModes();

protected:
    UFUNCTION(BlueprintCallable)
    void OnFireModeChanged(APlayerCharacter* PlayerCharacter, EFireMode newFireMode, EFireMode LastFireMode);
    
    UFUNCTION(BlueprintCallable)
    void OnEquipped(ABaseItem* Item);
    
};

