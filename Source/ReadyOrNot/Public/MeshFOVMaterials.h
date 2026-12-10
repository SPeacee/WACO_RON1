#pragma once
#include "CoreMinimal.h"
#include "MeshFOVMaterials.generated.h"

class UMaterialInstanceDynamic;

USTRUCT(BlueprintType)
struct FMeshFOVMaterials {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstanceDynamic*> FovMats;
    
    READYORNOT_API FMeshFOVMaterials();
};

