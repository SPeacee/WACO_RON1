#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "TeamPlayerData.h"
#include "TeamPlayerItem.generated.h"

UCLASS(Blueprintable)
class UTeamPlayerItem : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTeamPlayerData Data;
    
    UTeamPlayerItem();

};

