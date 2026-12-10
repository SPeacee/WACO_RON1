#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "SearchAndSecureActivity.generated.h"

class AActor;
class ADoor;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API USearchAndSecureActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE(FSearchComplete); // Add for OnSearchComplete
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSearchComplete OnSearchComplete;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADoor* BreachDoor;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> AllSecurables;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ClosestSecurable;
    
public:
    USearchAndSecureActivity();

};

