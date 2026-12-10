#pragma once
#include "CoreMinimal.h"
#include "AudioGraphNode.h"
#include "AudioGraph.generated.h"

USTRUCT(BlueprintType)
struct FAudioGraph {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FAudioGraphNode> GraphNodes;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<uint16> OuterGraphNodes;
    
    READYORNOT_API FAudioGraph();
};

