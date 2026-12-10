#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "ObjectPoolManager.generated.h"

class UObjectPoolBase;

USTRUCT(BlueprintType)
struct FObjectPoolManager {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnabled: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ManagerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UObjectPoolBase>> ObjectPools;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Note;
    
    OBJECTPOOLER_API FObjectPoolManager();
};

