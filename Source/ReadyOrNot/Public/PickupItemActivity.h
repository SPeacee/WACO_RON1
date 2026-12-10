#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "PickupItemActivity.generated.h"

class ABaseItem;
class AItemCacheActor;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UPickupItemActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SearchRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AItemCacheActor* ItemCacheActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* PickupItem;
    
    UPickupItemActivity();

    UFUNCTION(BlueprintCallable)
    void OnPickupItemComplete();
    
};

