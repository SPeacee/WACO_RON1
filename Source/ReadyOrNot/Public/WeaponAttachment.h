#pragma once
#include "CoreMinimal.h"
#include "Components/SkeletalMeshComponent.h"
#include "AttachmentAnim.h"
#include "AttachmentUIElements.h"
#include "EBlockingAnimationContext.h"
#include "EItemAttachment.h"
#include "EWeaponAttachmentState.h"
#include "EWeaponAttachmentType.h"
#include "EWeaponUnderbarrelAnimationType.h"
#include "Templates/SubclassOf.h"
#include "WeaponAttachment.generated.h"

class ABaseWeapon;
class APlayerCharacter;
class UAnimInstance;
class UFMODEvent;
class UMaterialInstanceDynamic;
class UParticleSystem;
class USkeletalMesh;
class UWeaponAttachmentAnimData;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UWeaponAttachment : public USkeletalMeshComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<USkeletalMesh> SoftAttachmentMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UAnimInstance> SoftAttachmentAnimClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstanceDynamic*> SkinMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeaponAttachmentType WeaponAttachmentType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EWeaponAttachmentType> RemovesWeaponAttachmentTypes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeaponUnderbarrelAnimationType UnderbarrelAnimationType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bNeedNotAttach;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bNullAttachmentOnly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SocketAttachment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ItemName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PointCost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAttachmentUIElements UIElements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EItemAttachment> AdditionalAttachments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AttachmentWeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VerticalRecoilMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HorizontalRecoilMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpreadMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeadzoneMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MuzzleVelocityMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LowReadyOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PushbackOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldSupressWeapon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHidesMuzzleFlash;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideMuzzleFlash;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* MuzzleFlashParticle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* MuzzleSmokeParticle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MagazineAmmoIncrease;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HideBoneOnMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CameraBobAdditionFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ADS_Speed_Multiplier;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* ToggleSound;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsInteractable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAttachmentRenderStatic;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<UClass*, UWeaponAttachmentAnimData*> CachedAnimData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    EWeaponAttachmentState AttachmentState;
    
public:
    UWeaponAttachment(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetInteractionState(EWeaponAttachmentState InNewState);
    
    UFUNCTION(BlueprintCallable)
    void Set1P3PMontageSection(FAttachmentAnim InAnimData, FName InSection);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SetInteractionState(EWeaponAttachmentState InNewState);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_Set1P3PMontageSection(FAttachmentAnim InAnimData, FName InSection);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_Play1P3PAnimation(FAttachmentAnim InAnimData, bool bStopAllMontages);
    
    UFUNCTION(BlueprintCallable)
    void PlayToggleSound();
    
    UFUNCTION(BlueprintCallable)
    void Play1P3PAnimation(FAttachmentAnim InAnimData, bool bStopAllMontages);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInteraction(EWeaponAttachmentState InState);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_Set1P3PMontageSection(FAttachmentAnim InAnimData, FName InSection);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_Play1P3PAnimation(FAttachmentAnim InAnimData, bool bStopAllMontages);
    
    UFUNCTION(BlueprintCallable)
    bool IsPlayingAttachmentAnimation(FAttachmentAnim InAnim);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool HasBlockingAnimations(EBlockingAnimationContext Context);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EWeaponAttachmentState GetWeaponAttachmentState();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ABaseWeapon* GetWeapon() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlayerCharacter* GetOwningPlayer() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    UWeaponAttachmentAnimData* GetAnimData(TSubclassOf<UWeaponAttachmentAnimData> TargetAnimClass);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanInteract();
    
    UFUNCTION(BlueprintCallable)
    void ApplyWetness(float Wetness, float RainAmount);
    
};

