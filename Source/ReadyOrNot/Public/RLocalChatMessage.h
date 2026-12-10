#pragma once
#include "CoreMinimal.h"
#include "RChatMessage.h"
#include "RLocalChatMessage.generated.h"

USTRUCT(BlueprintType)
struct FRLocalChatMessage : public FRChatMessage {
    GENERATED_BODY()
public:
    READYORNOT_API FRLocalChatMessage();
};

