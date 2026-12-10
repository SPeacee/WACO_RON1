#pragma once
#include "CoreMinimal.h"
#include "EGameVersionRestriction.h"
#include "CharacterPersonalizationData.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct FCharacterPersonalizationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameVersionRestriction LockedToDLC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RowName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText FriendlyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> Icon;
    
    READYORNOT_API FCharacterPersonalizationData();
};

