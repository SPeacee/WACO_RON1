#pragma once
#include "CoreMinimal.h"
#include "GraphNode.generated.h"

class UObject;

USTRUCT(BlueprintType)
struct FGraphNode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* Object;
    
    READYORNOT_API FGraphNode();
};

