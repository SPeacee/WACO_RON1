#pragma once
#include "CoreMinimal.h"
#include "ThrowItemThroughDoorActivity.h"
#include "ThrowGrenadeThroughDoorActivity.generated.h"

class AActor;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UThrowGrenadeThroughDoorActivity : public UThrowItemThroughDoorActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AActor*> CustomIgnoreDamageActors;
    
    UThrowGrenadeThroughDoorActivity();

};

