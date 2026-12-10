#pragma once
#include "CoreMinimal.h"
#include "CoopGM.h"
#include "Templates/SubclassOf.h"
#include "CommanderGM.generated.h"

class AExfilPortal;
class UCommanderProfile;
class URosterManager;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API ACommanderGM : public ACoopGM {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterManager* RosterManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AExfilPortal> ExfilPortalClass;
    
    ACommanderGM(const FObjectInitializer& ObjectInitializer);

};

