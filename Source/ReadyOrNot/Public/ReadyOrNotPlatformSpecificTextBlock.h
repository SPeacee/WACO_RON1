#pragma once
#include "CoreMinimal.h"
#include "ReadyOrNotCommonTextBlock.h"
#include "ReadyOrNotPlatformSpecificTextBlock.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotPlatformSpecificTextBlock : public UReadyOrNotCommonTextBlock {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> PCArguments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> PSArguments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> XBoxArguments;
    
public:
    UReadyOrNotPlatformSpecificTextBlock();

};

