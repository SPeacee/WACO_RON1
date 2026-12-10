#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/DataAsset.h"
#include "EActivity.h"
#include "EFireMode.h"
#include "ESwatCommand.h"
#include "ETeamType.h"
#include "OnActivityCompleteDelegate.h"
#include "QueuedSwatCommand.h"
#include "SwatCommandData.h"
#include "TutorialWidgetData.h"
#include "ActivityData.generated.h"

class AActor;
class ABaseItem;
class ABaseMagazineWeapon;
class ADoor;
class APlayerCharacter;
class AReadyOrNotCharacter;
class ATrainingTarget;
class UInteractableComponent;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UActivityData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EActivity Activity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSwatCommandData SwatCommandData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTutorialWidgetData WidgetData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ForceEnableAllSwatCommands;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ActionsRequired;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeRequired;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnActivityComplete OnComplete;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerCharacter* PlayerCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> CharactersKilled;
    
public:
    UActivityData();

private:
    UFUNCTION(BlueprintCallable)
    void OnWeaponTacticalReload(APlayerCharacter* DelegatePlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnWeaponSwitchAmmoType(APlayerCharacter* DelegatePlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnWeaponReload(APlayerCharacter* DelegatePlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnWeaponFireModeChanged(APlayerCharacter* DelegatePlayerCharacter, EFireMode newFireMode, EFireMode LastFireMode);
    
    UFUNCTION(BlueprintCallable)
    void OnWeaponFire(AReadyOrNotCharacter* Character, ABaseMagazineWeapon* Weapon, FVector fireDirection);
    
    UFUNCTION(BlueprintCallable)
    void OnTeamViewSet(AReadyOrNotCharacter* NewViewCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnTargetHit(ATrainingTarget* Target);
    
    UFUNCTION(BlueprintCallable)
    void OnTabletOpened();
    
    UFUNCTION(BlueprintCallable)
    void OnSwatElementChangedGamepad(ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatElementChanged(ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatCommandQueuedGamepad(const FQueuedSwatCommand QueuedSwatCommand, const ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatCommandQueued(const FQueuedSwatCommand QueuedSwatCommand, const ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatCommandIssuedGamepad(const ESwatCommand SwatCommand, const ETeamType TeamType, AActor* ContextActor);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatCommandIssued(const ESwatCommand SwatCommand, const ETeamType TeamType, AActor* ContextActor);
    
    UFUNCTION(BlueprintCallable)
    void OnNightVisionGogglesToggled(AReadyOrNotCharacter* Character, bool bOn);
    
    UFUNCTION(BlueprintCallable)
    void OnItemUseStart(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void OnItemUseCompleted(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void OnItemHolstered(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void OnItemEquipped(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void OnInteract(UInteractableComponent* InteractableComponent);
    
    UFUNCTION(BlueprintCallable)
    void OnExfiltrateMission();
    
    UFUNCTION(BlueprintCallable)
    void OnEvidenceCollected(AActor* Evidence);
    
    UFUNCTION(BlueprintCallable)
    void OnDoorKicked(ADoor* Door, AReadyOrNotCharacter* InstigatorCharacter, bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void OnChemlightThrown(APlayerCharacter* DelegatePlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnCharacterMovementUpdated(float DeltaSeconds, FVector OldLocation, FVector OldVelocity);
    
    UFUNCTION(BlueprintCallable)
    void OnCharacterKilled(AReadyOrNotCharacter* Character, AReadyOrNotCharacter* KilledBy);
    
    UFUNCTION(BlueprintCallable)
    void OnCharacterArrested(AReadyOrNotCharacter* Character, AReadyOrNotCharacter* ArrestedBy);
    
    UFUNCTION(BlueprintCallable)
    void OnCantedSightToggled(bool bUsingCantedSight);
    
    UFUNCTION(BlueprintCallable)
    void OnAttachmentLightToggled();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsComplete() const;
    
    UFUNCTION(BlueprintCallable)
    void CompleteActivity();
    
};

