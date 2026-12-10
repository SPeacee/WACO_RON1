#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ObjectPoolManager.h"
#include "ObjectPoolerSettings.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class OBJECTPOOLER_API UObjectPoolerSettings : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FObjectPoolManager> ObjectPoolManagers;
    
    UObjectPoolerSettings();

};

