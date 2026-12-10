#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BVHNode.generated.h"

class ARoomVolume;
class UBVHNode;
class UWorld;

UCLASS(Blueprintable)
class READYORNOT_API UBVHNode : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UBVHNode*> Children;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ARoomVolume*> Rooms;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWorld* World;
    
    UBVHNode();

};

