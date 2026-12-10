#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ModPersistentObjectData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UModPersistentObjectData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UClass*> ClassesToInstantiate;
    
    UModPersistentObjectData();

};

