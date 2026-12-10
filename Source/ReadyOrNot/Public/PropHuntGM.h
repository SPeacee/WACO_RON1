#pragma once
#include "CoreMinimal.h"
#include "ReadyOrNotGameMode_PVP.h"
#include "Templates/SubclassOf.h"
#include "PropHuntGM.generated.h"

class ACharacter;
class AReadyOrNotPlayerController;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API APropHuntGM : public AReadyOrNotGameMode_PVP {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACharacter> PropHuntCharacterClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotPlayerController*> Hunters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotPlayerController*> Props;
    
    APropHuntGM(const FObjectInitializer& ObjectInitializer);

};

