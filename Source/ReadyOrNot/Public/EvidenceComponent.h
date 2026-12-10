#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/EngineBaseTypes.h"
#include "EEvidenceActorState.h"
#include "Templates/SubclassOf.h"
#include "EvidenceComponent.generated.h"

class ACollectedEvidenceActor;
class AReadyOrNotCharacter;
class UInteractableComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UEvidenceComponent : public UActorComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnEvidenceStateChange, EEvidenceActorState, NewEvidenceState);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnEvidenceExtracted);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnEvidenceCollected, AReadyOrNotCharacter*, CollectingCharacter);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float CurrentCollectionTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float MaxCollectionTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsBeingCollected;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bEvidenceExtracted: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* CollectingCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMarkAsEvidenceWhenNoOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPackageOnCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACollectedEvidenceActor> CollectedEvidenceClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EInputEvent> CollectionInputEventType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_EvidenceState, meta=(AllowPrivateAccess=true))
    EEvidenceActorState EvidenceState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    EEvidenceActorState PreviousEvidenceState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* EvidenceInteractableComponent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEvidenceCollected OnEvidenceCollected;
    
    UEvidenceComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void OnRep_EvidenceState();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEvidenceCollected() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBeingCollected() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EEvidenceActorState GetEvidenceState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentCollectionProgress() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanBeDropped() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanBeCollected() const;
    
};

