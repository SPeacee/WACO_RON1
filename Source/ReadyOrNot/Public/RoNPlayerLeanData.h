#pragma once
#include "CoreMinimal.h"
#include "RoNPlayerStanceAnim.h"
#include "RoNPlayerLeanData.generated.h"

USTRUCT(BlueprintType)
struct FRoNPlayerLeanData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim LeanLongLeft;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim LeanLongRight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim QuickLeanLeft;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim QuickLeanRight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim LeanHigh;
    
    READYORNOT_API FRoNPlayerLeanData();
};

