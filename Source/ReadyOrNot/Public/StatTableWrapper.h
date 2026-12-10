#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "StatTableWrapper.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class READYORNOT_API UStatTableWrapper : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* StatDefinitions;
    
    UStatTableWrapper();

};

