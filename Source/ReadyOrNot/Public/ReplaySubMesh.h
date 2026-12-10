#pragma once
#include "CoreMinimal.h"
#include "ReplaySocket.h"
#include "ReplaySubMesh.generated.h"

class USkeletalMeshComponent;

USTRUCT(BlueprintType)
struct FReplaySubMesh {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString FriendlyMeshName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FReplaySocket> ReplaySockets;
    
    READYORNOT_API FReplaySubMesh();
};

