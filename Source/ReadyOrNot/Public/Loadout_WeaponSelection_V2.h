#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "Loadout_WeaponSelection_V2.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadout_WeaponSelection_V2 : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ActiveSwitcherIndex;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShouldUpdateWorkbench;
    
public:
    ULoadout_WeaponSelection_V2();

    UFUNCTION(BlueprintCallable)
    void SetShouldUpdateWorkbench(bool ShouldUpdate);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetShouldUpdateWorkbench();
    
};

