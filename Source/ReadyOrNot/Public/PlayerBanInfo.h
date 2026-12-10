#pragma once
#include "CoreMinimal.h"
#include "EBanType.h"
#include "PlayerBanInfo.generated.h"

USTRUCT(BlueprintType)
struct FPlayerBanInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PlayerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DisplayName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EBanType BanType;
    
    READYORNOT_API FPlayerBanInfo();
};

