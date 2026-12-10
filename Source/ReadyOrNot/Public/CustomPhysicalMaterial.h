#pragma once
#include "CoreMinimal.h"
#include "PhysicalMaterials/PhysicalMaterial.h"
#include "CustomPhysicalMaterial.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class READYORNOT_API UCustomPhysicalMaterial : public UPhysicalMaterial {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FullOcclusionDepth;
    
    UCustomPhysicalMaterial();

};

