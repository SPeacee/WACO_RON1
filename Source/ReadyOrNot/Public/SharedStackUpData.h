#pragma once
#include "CoreMinimal.h"
#include "SharedTeamData.h"
#include "SharedStackUpData.generated.h"

class ACyberneticCharacter;
class ADoor;
class ASWATCharacter;

USTRUCT(BlueprintType)
struct FSharedStackUpData : public FSharedTeamData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* DoorChecker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> StackUpSortedSwat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ADoor* DoorToClose;
    
    READYORNOT_API FSharedStackUpData();
};

