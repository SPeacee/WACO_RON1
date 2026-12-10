#pragma once
#include "CoreMinimal.h"
#include "CharacterLipSyncData.generated.h"

class UAnimSequence;

USTRUCT(BlueprintType)
struct FCharacterLipSyncData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, TSoftObjectPtr<UAnimSequence>> VoiceOverAnimationMap;
    
    READYORNOT_API FCharacterLipSyncData();
};

