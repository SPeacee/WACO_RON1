#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "SavedLoadout.h"
#include "Overview_V2.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UOverview_V2 : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ActiveLoadoutName;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* SwitchCharacter;
    
public:
    UOverview_V2();

    UFUNCTION(BlueprintCallable)
    void SavePresets(FSavedLoadout Loadout, bool isNPC);
    
};

