#pragma once
#include "CoreMinimal.h"
#include "CanIssueCommandOn.h"
#include "EEvidenceActorState.h"
#include "PickupActor.h"
#include "ScoringInterface.h"
#include "Securable.h"
#include "EvidenceActor.generated.h"

class AEvidenceActor;
class AReadyOrNotCharacter;
class UBoxComponent;
class UEvidenceComponent;
class UScoringComponent;

UCLASS(Blueprintable)
class READYORNOT_API AEvidenceActor : public APickupActor, public ICanIssueCommandOn, public IScoringInterface, public ISecurable {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnEvidenceCollected, AEvidenceActor*, CollectedEvidence, AReadyOrNotCharacter*, Collector);
    
protected:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UScoringComponent* ScoringComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UEvidenceComponent* EvidenceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* InteractionBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText EvidenceName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bInteractHeld: 1;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, meta=(AllowPrivateAccess=true)) //Remove EditAnywhere from delegates. They show in details panel otherwise.
    FOnEvidenceCollected OnEvidenceCollected;
    
public:
    AEvidenceActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnEvidenceStateChanged(EEvidenceActorState NewState);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetEvidenceName() const;
    

    // Fix for true pure virtual functions not being implemented
};

