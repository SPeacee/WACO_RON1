#pragma once
#include "CoreMinimal.h"
#include "AIActionConsideration.h"
#include "EStunType.h"
#include "AC_RecentlyStunned.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAC_RecentlyStunned : public UAIActionConsideration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EStunType StunType;
    
public:
    UAC_RecentlyStunned();

};

