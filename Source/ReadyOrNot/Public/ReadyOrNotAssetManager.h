#pragma once
#include "CoreMinimal.h"
#include "Engine/AssetManager.h"
#include "ReadyOrNotAssetManager.generated.h"

class UObject;

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotAssetManager : public UAssetManager {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<UObject*> LoadedAssets;
    
public:
    UReadyOrNotAssetManager();

};

