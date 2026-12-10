#pragma once
#include "CoreMinimal.h"
#include "MissionEventCondition.h"
#include "TaggedCharacterEventCondition.generated.h"

class ACyberneticCharacter;
class AReadyOrNotCharacter;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UTaggedCharacterEventCondition : public UMissionEventCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CharacterTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggerOnKilled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggerOnIncapacitated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggerOnArrested;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggerOnSurrendered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggerOnOverStressed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverStressedTriggerThreshold;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* TaggedCharacter;
    
public:
    UTaggedCharacterEventCondition();

private:
    UFUNCTION(BlueprintCallable)
    void HandleCharacterKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void HandleCharacterIncapacitated(AReadyOrNotCharacter* IncapacitatedCharacter, AReadyOrNotCharacter* InstigatorCharacter);
    
    UFUNCTION(BlueprintCallable)
    void HandleCharacterArrestedOrSurrendered(AReadyOrNotCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    void HandleAllCharactersSpawned();
    
};

