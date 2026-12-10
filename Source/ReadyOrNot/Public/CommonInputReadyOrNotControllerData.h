#pragma once
#include "CoreMinimal.h"
#include "CommonInputBaseTypes.h"
#include "Templates/SubclassOf.h"
#include "CommonInputReadyOrNotControllerData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UCommonInputReadyOrNotControllerData : public UCommonInputBaseControllerData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UCommonInputBaseControllerData> ModioControllerData;
    
    UCommonInputReadyOrNotControllerData();

};

