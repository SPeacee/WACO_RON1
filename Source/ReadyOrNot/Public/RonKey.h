#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateBrush.h"
#include "RonKey.generated.h"

USTRUCT(BlueprintType)
struct FRonKey {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString InputName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AlternativeInputName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush IconBrush;
    
    READYORNOT_API FRonKey();
};

