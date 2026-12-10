#pragma once
#include "CoreMinimal.h"
#include "Engine/EngineTypes.h"
#include "GameFramework/SpectatorPawn.h"
#include "ETeamType.h"
#include "SpectatePawn.generated.h"

class AActor;
class APlayerCharacter;
class AReadyOrNotCharacter;
class UCameraComponent;
class UMaterial;
class UMaterialInstanceDynamic;
class USpectatorCharacterHUD;

UCLASS(Blueprintable)
class READYORNOT_API ASpectatePawn : public ASpectatorPawn {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCameraComponent* PawnCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDeadSpectatePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBlendWithViewTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPendingCenterprint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PendingCenterprintDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PendingCenterprintType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerCharacter* PendingCenterprintOther;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterial* HeadcamMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* HeadcamMaterialInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpectatorCharacterHUD* SpectatorHUD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldShowViewTargetHUD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* CurrentViewTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    APlayerCharacter* Killer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    APlayerCharacter* KilledCharacter;
    
    ASpectatePawn(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SpectatePreviousPlayer();
    
    UFUNCTION(BlueprintCallable)
    void SpectateNextPlayer();
    
    UFUNCTION(BlueprintCallable)
    void SetViewTarget(AReadyOrNotCharacter* InCharacter);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTeamChatPressed();
    
    UFUNCTION(BlueprintCallable)
    void OnSpectatedActorEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnChatPressed();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ETeamType GetTeam() const;
    
    UFUNCTION(BlueprintCallable)
    void EscapeMenu();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_ShowHUD();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void CleanUpOldPlayer();
    
};

