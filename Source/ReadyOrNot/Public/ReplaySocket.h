#pragma once
#include "CoreMinimal.h"
#include "ReplaySocket.generated.h"

USTRUCT(BlueprintType)
struct FReplaySocket {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SocketName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString FriendlySocketName;
    
    READYORNOT_API FReplaySocket();
};

