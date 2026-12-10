#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "TrailerSearchAndSecureActivity.generated.h"

class AActor;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UTrailerSearchAndSecureActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> AllSecurables;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ClosestSecurable;
    
public:
    UTrailerSearchAndSecureActivity();

};

