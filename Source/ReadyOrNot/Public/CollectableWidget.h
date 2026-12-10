#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "CollectableWidget.generated.h"

class ACollectable;
class ACollectableViewController;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCollectableWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACollectableViewController* ParentController;
    
    UCollectableWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ToggleInterface();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetItem(ACollectable* Collectable);
    
    UFUNCTION(BlueprintCallable)
    void CloseCollectableWidget();
    
};

