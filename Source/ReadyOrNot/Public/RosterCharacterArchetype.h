#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "RosterCharacterArchetype.generated.h"

class UCustomizationCharacter;
class UCustomizationVoice;

UCLASS(Blueprintable)
class URosterCharacterArchetype : public UPrimaryDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UCustomizationCharacter*> CharacterPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UCustomizationVoice*> VoicePool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> BackgroundTextPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> FirstNamePool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> LastNamePool;
    
    URosterCharacterArchetype();

};

