#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "VoiceModifierData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UVoiceModifierData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> VoiceExclusionList;
    
    UVoiceModifierData();

};

