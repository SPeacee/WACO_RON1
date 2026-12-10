#pragma once
#include "CoreMinimal.h"
#include "Objective.h"
#include "NeutralizeSuspectByTag.generated.h"

class ACyberneticCharacter;
class AReadyOrNotCharacter;

UCLASS(Blueprintable)
class READYORNOT_API ANeutralizeSuspectByTag : public AObjective {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* suspect;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SuspectTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequireArrest;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowIncapacitation;
    
    ANeutralizeSuspectByTag(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnSuspectKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnAISpawned();
    
};

