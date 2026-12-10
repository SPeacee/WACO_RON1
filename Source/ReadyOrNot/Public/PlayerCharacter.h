#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Engine/DamageEvents.h"
#include "Engine/EngineTypes.h"
#include "Engine/HitResult.h"
#include "Engine/TimerHandle.h"
#include "InputCoreTypes.h"
#include "CameraFreelookSetting.h"
#include "CommPingRequest.h"
#include "EFireMode.h"
#include "EFootConstEnum.h"
#include "EGamepadConfirmationPreset.h"
#include "EItemCategory.h"
#include "EItemSelectionInterfaceType.h"
#include "ELedgeHeight.h"
#include "ELedgeWidth.h"
#include "EMultitoolFunctions.h"
#include "EStunType.h"
#include "ESwatCommand.h"
#include "ETeamType.h"
#include "EWeaponAttachmentState.h"
#include "Loadout.h"
#include "MovementSound.h"
#include "ReadyOrNotCharacter.h"
#include "Templates/SubclassOf.h"
#include "PlayerCharacter.generated.h"

class AActor;
class ABaseArmour;
class ABaseGrenade;
class ABaseItem;
class ABaseMagazineWeapon;
class ABaseWeapon;
class ABloodPool;
class ABuildingTrigger;
class ACCTVCameraPoint;
class AController;
class ACyberneticCharacter;
class ADoor;
class AEvidenceActor;
class AHelicopter;
class AImpactEffect;
class ALadderSnapZone;
class APawn;
class APepperspray;
class APickupMagazineActor;
class APlacedC2Explosive;
class APlayerCharacter;
class APlayerState;
class APlayerViewActor;
class AReadyOrNotPlayerController;
class AReadyOrNotPlayerState;
class ATelescopicLadder;
class UAnimInstance;
class UAnimMontage;
class UBasePlayerEffect;
class UBleedComponent;
class UCameraComponent;
class UCommandInterface;
class UFMODAudioComponent;
class UFMODEvent;
class UFMODSnapshot;
class UHumanCharacterHUD_V2;
class UInputMappingContext;
class UInteractableComponent;
class UInteractionsData;
class UItemVisualizationComponent;
class ULegacyCameraShake;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMeshComponent;
class UParticleSystem;
class UPlayerPostProcessing;
class URONGameplayStats;
class UReadyOrNotGameplayEffect;
class UReadyOrNotInputConfig;
class UScoringComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USoundCue;
class USpringArmComponent;
class USwatCommandWidget;
class UTeamViewWidget;
class UTexture2D;
class UUserWidget;

UCLASS(Blueprintable)
class READYORNOT_API APlayerCharacter : public AReadyOrNotCharacter {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWeaponZoom, EWeaponAttachmentState, State);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWeaponTacticalReloadSignature, APlayerCharacter*, PlayerCharacter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWeaponSwitchAmmoType, APlayerCharacter*, PlayerCharacter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWeaponReloadSignature, APlayerCharacter*, PlayerCharacter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWeaponMagCheckSignature, ABaseMagazineWeapon*, MagazineWeapon);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnWeaponFireModeChanged, APlayerCharacter*, PlayerCharacter, EFireMode, newFireMode, EFireMode, LastFireMode);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWeaponFired, ABaseWeapon*, Weapon);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnWeaponAttachmentsChanged);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTeamViewSet, AReadyOrNotCharacter*, NewViewCharacter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnTabletFocused);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSupression, float, Strength);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnStartChemThrow, APlayerCharacter*, PlayerCharacter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnSightToggled);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSecondarySightToggled, bool, bUsingSecondarySight, ABaseMagazineWeapon*, Weapon);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_FiveParams(FOnPlayerTakeDamageDetails, bool, bWasHeadshot, float, DamageTaken, float, HealthRemaining, bool, bBlockedByArmour, bool, bBlockedByHelmet);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnMelee);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnLowReadyToggled);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnItemUseStart, ABaseItem*, Item);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnItemUseCompleted, ABaseItem*, Item);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnItemGroupSelection, int32, GroupIndex, int32, CategoryIndex);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnInteract, UInteractableComponent*, InteractableComp);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnGamepadCommandChanged);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnEmitterCycled);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnDefaultCommandIssued, APlayerCharacter*, Issuer, ESwatCommand, CommandIssued);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnClientPossessed, AController*, NewController);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCantedSightToggled, bool, bUsingCantedSight);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBulletImpact, float, DirectionForward, float, DirectionRight);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnAttachmentLightToggled);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnADSToggled);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnADS, bool, bIsInADS);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UMeshComponent*> CustomizationFirstPersonMeshes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UMeshComponent*> CustomizationFirstPersonBodyMeshes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstanceDynamic*> CustomizationActorMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bFirstPersonMeshesDirty;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCameraComponent* ThirdPersonCameraComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpringArmComponent* ThirdPersonCameraArm;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Mesh1P;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* MeshBody1P;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCameraComponent* FirstPersonCameraComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerPostProcessing* PlayerPostProcessingComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UFMODAudioComponent* FMODBreathingAudioComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBleedComponent* BleedComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScoringComponent* ScoringComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UItemVisualizationComponent* PrimaryItemVisualizationComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UItemVisualizationComponent* SecondaryItemVisualizationComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UItemVisualizationComponent* LongTacticalVisualizationComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UItemVisualizationComponent* HelmetVisualizationComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UItemVisualizationComponent* ArmorVisualizationComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UItemVisualizationComponent* EquippedItemVisualizationComponent;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCommandWheelActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bItemWheelActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPawnLeavingGame;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MeshReplicated, meta=(AllowPrivateAccess=true))
    USkeletalMesh* Rep_FPBodyMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* LastSetMesh1PDynamicMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstanceDynamic*> DynamicWeaponFovMats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USkeletalMeshComponent*> MeshComps;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerState* LastKnownPlayerState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FRotator ReplicatedFPMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CurInputVector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle PushOverlappingAI_Handle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* Body1PMat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* CurrentViewCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AHelicopter* CurrentViewHelicopter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ACCTVCameraPoint* CurrentViewCamera;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDefaultCommandIssued OnDefaultCommandIssued;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTeamViewSet OnTeamViewSet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentTeamViewIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerViewActor* PlayerViewActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<APlayerViewActor> PlayerViewActorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle TH_TeamViewInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TeamViewInputHoldTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float surfaceType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float roomType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PVPSpeakerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSwatCommandOpen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandWidget* SwatCommandWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInCommandMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInDevicesMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInTabMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFadeToGray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Sensitivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertYaw;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertPitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GamepadLookSensitivityVertical;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GamepadLookSensitivityHorizontal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GamepadAimSensitivityVertical;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GamepadAimSensitivityHorizontal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GamepadLookSensitivitySpeedUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GamepadMovementInnerDeadzone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GamepadLookInnerDeadzone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GyroVerticalLookSensitivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GyroHorizontalLookSensitivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GyroVerticalAimSensitivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GyroHorizontalAimSensitivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertGamepadHorizontal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertGamepadVertical;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertGyroHorizontal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertGyroVertical;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHoldCrouchGamepad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bToggleADSGamepad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseCommandMenuForGamepad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertStickLayout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRadialMenuUseLeftStick;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertButtonLayout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertTriggersLayout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSwitchBumpersTriggersLayout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString GyroActiveMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AimAssistIntensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGamepadConfirmationPreset RadialMenuConfirmationPreset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EscortHorizontalLookSensitivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHumanCharacterHUD_V2* HumanCharacterWidget_V2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* MagCheckUI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTeamViewWidget* TeamViewWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UInteractableComponent* LastInteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABuildingTrigger* LastBuildingEntered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABuildingTrigger* InsideCurrentBuilding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADoor* lastHighlightedDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* lastHighlightedEvidence;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APickupMagazineActor* lastHighlightedPickupMagazine;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExitWithFireSelect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerCharacter* PreviousPosessedCharacter;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnClientPossessed OnClientPossessed;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerTakeDamageDetails OnPlayerTakenDamageDetails;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UFMODEvent* PushToTalkStartEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* CriticalInjuredEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* FlatlineEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* FlatlineEventPvP;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* HeadshotEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* SAPIPlateHitEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bMirroring: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSpawnInventoryItemsOnPossess;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FRotator FreeLookCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float YellOutEffectLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float YelloutEffectRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowReadyStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotPlayerState* LastPlayerState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> HitBones;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> Camera_Hit_Arm_L;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> Camera_Hit_Arm_R;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> Camera_Hit_Low;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> Camera_Hit_Leg_L;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> Camera_Hit_Leg_R;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> Camera_Hit_Head_Front;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> Camera_Hit_Head_Back;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CrouchHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundCue* BodyImpactGroundSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator Camera_RotationRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APawn* CurrentlyPiloting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    APlayerCharacter* RevivingPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    APlayerCharacter* BeingRevivedByPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float RevivingOperatingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StunMovementSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bStunAimLocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* LastEquippedItemBeforeStun;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FirstPersonShakeAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ViewBlendMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_StartBoneBlend, meta=(AllowPrivateAccess=true))
    FName BlendedBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_UpdateAnimInstance, meta=(AllowPrivateAccess=true))
    TSubclassOf<UAnimInstance> Replicated_3PAnimInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_UpdateAnimInstance, meta=(AllowPrivateAccess=true))
    TSubclassOf<UAnimInstance> Replicated_1PAnimInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UAnimMontage*> MontageQueue_3P;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UAnimMontage*> MontageQueue_1P;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bGamepadADSActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoldingUseTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHoldingUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLookingAtEvidenceItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLookingAtDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLookingAtHuman;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLookingAtTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUserLowReady;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bForceLowReady;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LowReadyTraceDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AEvidenceActor* LastCollectedEvidence;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<ABaseArmour>, USkeletalMesh*> ArmorOverrideMapFP;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> ChemlightClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UBasePlayerEffect*> PlayerEffects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBasePlayerEffect* RecoilNerfEffect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bOverrideHeadwearPaperdollTexture: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* HeadwearPaperdollTexture_Override;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* HeadwearPaperdollTexture_Crouch_Override;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadout DefaultItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 EquipIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLoadout> RandomLoadoutSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> ForwardShake;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> RightShake;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponFireModeChanged OnWeaponFireModeChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnADS OnADS;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponZoom OnWeaponZoom;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponZoom OnWeaponZoomCommitted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponFired OnWeaponFired;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABloodPool* BloodPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CameraRotationRateMeshSpaceMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector MeshspaceRecoilMovementMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MeshSpaceMovementMultiplier1P;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector MeshspaceRecoilMovementMinMax;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInteract OnInteract;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bWeaponDown3P;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsWearingHeavyArmour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bFireLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle FullAutoLoop_Handle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceAiming;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bServerIsBlockingAnimationPlaying;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemGroupSelection OnItemGroupSelection_Pressed;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemGroupSelection OnItemGroupSelection_Held;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemGroupSelection OnItemGroupSelection_Released;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemGroupSelection OnItemGroupSelection_ItemChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bItemGroupSelectionHeld;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAttachmentLightToggled OnAttachmentLightToggled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEmitterCycled OnEmitterCycled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSightToggled OnToggledSight;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLowReadyToggled OnLowReadyToggled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnADSToggled OnADSToggled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponAttachmentsChanged OnWeaponAttachmentsChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGamepadCommandChanged OnGamepadCommandsChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMelee OnMelee;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BaseFoV;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SprintFovFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SprintFovInterpTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DefaultFovInterpTime;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponSwitchAmmoType OnWeaponSwitchAmmoType;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnStartChemThrow OnChemlightThrown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlacedC2Explosive* PendingC2Removal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseGrenade* QuickThrowItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bQuickThrowing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AimTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReloadLoop;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponReloadSignature OnWeaponReload;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponTacticalReloadSignature OnWeaponTacticalReload;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponMagCheckSignature OnWeaponMagCheck;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ForwardStrafeSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BackwardStrafeSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SideStrafeSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LeanSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedPercentLossPerLegInjury;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedPercentLossWhenCarrying;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCameraFreelookSetting FreelookSetting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult VaultTraceForward;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult VaultTraceDownClose;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult VaultTraceDownMiddle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult VaultTraceDownFar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLedgeFound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bVaulting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* LastPlayedVaultMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotInputConfig* InputConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInputMappingContext* DefaultMappingContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInputMappingContext* InvertedMappingContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInputMappingContext* DefaultTriggersMappingContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInputMappingContext* InvertedTriggersMappingContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInputMappingContext* SwitchedBumpersTriggersMappingContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MappingPriority;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_RunSpeedUpdate, meta=(AllowPrivateAccess=true))
    float RunSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxAcceleration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedModifier_AimFocus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedModifier_Aim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedModifier_Crouch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedModifier_Sprint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedModifier_SprintMax;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedModifier_SprintTime;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float HitSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float SlowDownSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float WalkSpeedRampMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float SprintSpeedRampUpMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<URONGameplayStats> GameplayStats;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float CurrentRunSpeedPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float MaxRunSpeedPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float MaxCrouchRunSpeedPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float MinWalkSpeedPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float LastSetRunSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WalkSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeployableWalkSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bHoldingFastWalk;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHoldingSprint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bDisableSprinting: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bWalking;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bAllowPlacement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MeshspaceInterp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VelocityCameraRollMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator PendingRecoil;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RecoilSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* Last1PMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UAnimMontage*> PlayedTableMontageMap1P;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* JumpStartSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* JumpLandSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODSnapshot* InMix;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODSnapshot* OutMix;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOutMixPlaying;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* InjuredScreamPVP;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* DeathScreamPVP;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UFMODAudioComponent* InjuredScreamComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MovementRequiredPerSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RotationRequiredPerSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NegativeVelocityRequiredForLandingSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMovementSound> WalkSounds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AImpactEffect> WalkSounds_Environmental;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMovementSound> RunSounds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AImpactEffect> RunSounds_Environmental;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMovementSound> TurningSounds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMovementSound> LandingSounds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HitDirectionForward;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HitDirectionRight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    float ToxicGasDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* BreathingBaseEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExhaustionLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExhaustionDissipationRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExhaustionIncreaseRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExhaustionThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FearLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FearDissipationRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FearSuppressionScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FearThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSightTweakMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> SightTweakerWidgetTemplate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UUserWidget> SightTweakerWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector SightTweakerPosOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator SightTweakerRotOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpawnProtectionTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsThirdPerson;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_BaseAimRotation, meta=(AllowPrivateAccess=true))
    FRotator Server_BaseAimRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator FreeAimCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsPlayingInteraction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsStopping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ALadderSnapZone* LadderPlacementZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MoveForwardInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MoveRightInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeftFootSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RighttFootSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFootConstEnum LeftFootEnum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFootConstEnum RightFootEnum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FootAdjustOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FootInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FootRotationInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HipInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TraceDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TraceOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VelocityThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedBubbleAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FRotator CurrentMeshRot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIgnoreRotationOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GasDamageTaken;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CameraBobTrans;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector WeaponBobTrans;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator WeaponBobRot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator CameraBobRot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSecondarySightActive;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCantedSightToggled OnCantedSightToggled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCantedSightEnabled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTabletFocused OnTabletFocused;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSecondarySightToggled OnSecondarySightToggled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPelvisFPMovementBobActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PelvisFPMovementDamping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCopyTPMeshTransformsToFP;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* ScoreboardWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommandInterface* CommandInterface;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bItemWheelPressed;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInteractionsData* Doorkick_Pistol;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInteractionsData* Doorkick_Rifle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseDoorKickSeqBasedOnActiveItem;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsUnarmed;
    
public:
    APlayerCharacter(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateSettings();
    
    UFUNCTION(BlueprintCallable)
    void UpdatePictureInPictureVisibility();
    
    UFUNCTION(BlueprintCallable)
    void UpdateInputModifiers();
    
    UFUNCTION(BlueprintCallable)
    void UpdateInputMethod(ECommonInputType InputType);
    
    UFUNCTION(BlueprintCallable)
    void TryNextPlayerView_Released();
    
    UFUNCTION(BlueprintCallable)
    void TryNextPlayerView();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleThirdPerson();
    
    UFUNCTION(BlueprintCallable)
    void ToggleSprint();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleSightTweaker();
    
    UFUNCTION(BlueprintCallable)
    void ToggleSecondarySight();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleNoTarget();
    
    UFUNCTION(BlueprintCallable)
    void ToggleLowReady();
    
    UFUNCTION(BlueprintCallable)
    void ToggleHUD();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleGodMode();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleFreeThirdPerson();
    
    UFUNCTION(BlueprintCallable)
    void ToggleFreeLook();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleFastMovement();
    
    UFUNCTION(BlueprintCallable)
    void ToggleEmitterAttachment();
    
    UFUNCTION(BlueprintCallable)
    void ToggleCrouch();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleCrosshairOverlay();
    
    UFUNCTION(BlueprintCallable)
    void TeleportPlayerToLocation(FVector Location, FVector Direction);
    
    UFUNCTION(BlueprintCallable)
    void StopUsingMultitool(AActor* Target);
    
    UFUNCTION(BlueprintCallable)
    void StopLockPicking(AActor* Target);
    
    UFUNCTION(BlueprintCallable)
    void StopFreeLook();
    
    UFUNCTION(BlueprintCallable)
    void StopFPMontageFromTable(FName Animation, float BlendoutTime);
    
    UFUNCTION(BlueprintCallable)
    void StartUsingMultitool(AActor* Target);
    
    UFUNCTION(BlueprintCallable)
    void StartQuickThrow();
    
    UFUNCTION(BlueprintCallable)
    void StartLockPicking(AActor* Target);
    
    UFUNCTION(BlueprintCallable)
    void StartFreeLook();
    
    UFUNCTION(BlueprintCallable)
    void StartChemThrow();
    
    UFUNCTION(BlueprintCallable)
    void StartBleeding();
    
    UFUNCTION(BlueprintCallable)
    void ShowPlayer();
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetWeaponFov(float InFieldOfView);
    
    UFUNCTION(BlueprintCallable)
    void SetUnarmedState(bool InNewState);
    
    UFUNCTION(BlueprintCallable)
    void SetTabletFocused(bool bFocused);
    
    UFUNCTION(BlueprintCallable)
    void SetRunSpeed(float newRunSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetMaxRunSpeed(float newMaxSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetHumanCharacterWidget_V2(UHumanCharacterHUD_V2* NewHumanCharacterWidget);
    
    UFUNCTION(BlueprintCallable)
    void SetFreelookYawMin(float NewYawMinValue);
    
    UFUNCTION(BlueprintCallable)
    void SetFreelookYawMax(float NewYawMaxValue);
    
    UFUNCTION(BlueprintCallable)
    void SetFreelookPitchMin(float NewPitchMinValue);
    
    UFUNCTION(BlueprintCallable)
    void SetFreelookPitchMax(float NewPitchMaxValue);
    
    UFUNCTION(BlueprintCallable)
    void SetForceLowReady(bool bShouldForceLowReady);
    
    UFUNCTION(BlueprintCallable)
    void SetCommandInterfaceActive(bool CommandInterfaceActive);
    
    UFUNCTION(BlueprintCallable)
    void SetCantedSightEnabledByTrigger(bool Enabled);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetAmmo(const FString& AmmoType);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_Walk();
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void Server_UpdateLastSetRunSpeed(float newRunSpeed);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_UpdateIsBlockingAnimationPlaying(bool bIsBlockingAnimationPlaying);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void Server_UpdateFreeLookCache(FRotator NewFreeLookCache);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void Server_UpdateCameraRotationRate(FRotator NewCameraRotRate);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_UpdateADS(bool bADS);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_UnlockMovementAndAim();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_UnlockMovementAndActions();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_UnlockMovement();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_UnlockAllActions();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_UnlockAim();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ToggleWalk();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ToggleNoTarget();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ToggleGodMode();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ToggleFastMovement();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ThrowChemlight();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_TeleportPlayerToLocation(FVector Location, FVector Direction);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_TakeDamage(float Damage, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StopAIMoveTo(ACyberneticCharacter* AI);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_Sprint();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SpawnEjectedMagazine(FTransform SpawnTransform, ABaseMagazineWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void Server_SetWalkSpeed(float newWalkSpeed, float newCrouchWalkSpeed);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetUserLowReady(bool bShouldUserLowReady);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetLowReady(bool bUp, bool bLowReady, bool bIsUserLowReady);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SecondaryUse();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ResetPlayerEffect(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, bool bMulticast);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_RemoveLadder(ATelescopicLadder* Ladder);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_PrimaryUse();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_PrepareForHeal();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_PlayVaultAnimation(FVector ledge, FVector legeWallNormal, FVector ledgeTraceDown, float ledgeZ, ELedgeWidth ledgeWidth, ELedgeHeight ledgeHeight);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_PlaySound(USoundCue* Cue);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_PlayPVPSpeech(const FString& SpeechRowName, ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void Server_Ping();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_OnReviveComplete(APlayerCharacter* PlayerCharacter);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_OnReloadComplete();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_LockMovementAndAim();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_LockMovementAndActions();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_LockMovement();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_LockAllActions();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_LockAim();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_KillfeedMessage(APlayerCharacter* Killer, APlayerCharacter* Victim, ABaseItem* Weapon);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_InstaStartFree(APlayerCharacter* Target);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_InstaStartArrest(APlayerCharacter* Target);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_InstantSurrenderTarget();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_GiveBandage(const APlayerCharacter* ReceivingPlayer);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_GiveAITurnAroundOrder(ACyberneticCharacter* AI);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_GiveAIMoveToExit(ACyberneticCharacter* AI);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_GiveAIMoveTo(ACyberneticCharacter* AI, FVector Location);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_FreefeedMessage(APlayerCharacter* Freer, APlayerCharacter* Victim);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_FinishHealing();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_FastWalk();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_Escort(ACyberneticCharacter* InEscortedCharacter);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_EquipMultitool(EMultitoolFunctions MultitoolFunction);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_EndPrimaryUse();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_EndFastWalk();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ChangeMesh(USkeletalMesh* FPMesh, USkeletalMesh* TPMesh, USkeletalMesh* TPHeadMesh);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ChangeFPMesh(USkeletalMesh* NewFPMesh);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_CancelEscort();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ArrestfeedMessage(APlayerCharacter* Arrester, APlayerCharacter* Victim);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ApplyPlayerEffectFor(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, float Seconds, bool bMulticast);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ApplyPlayerEffect(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, bool bResettable, bool bMulticast);
    
    UFUNCTION(BlueprintCallable)
    void SecondaryUse();
    
    UFUNCTION(BlueprintCallable)
    void ScreenPositionToWeaponFOV(const FVector2D& ScreenPosition, FVector& WorldPosition, FVector& WorldDirection);
    
    UFUNCTION(BlueprintCallable)
    void RestoreInputConfig();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetLODS_Player();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetLODs_Items();
    
    UFUNCTION(BlueprintCallable)
    void ReplenishAllMagazineAmmo();
    
    UFUNCTION(BlueprintCallable)
    void ReplenishAllGrenadeAmmo();
    
    UFUNCTION(BlueprintCallable)
    void RemovePendingC2();
    
    UFUNCTION(BlueprintCallable)
    void ReloadOrMagCheck_Released();
    
    UFUNCTION(BlueprintCallable)
    void ReloadOrMagCheck();
    
    UFUNCTION(BlueprintCallable)
    void Reload();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintItemAttachmentListToLog();
    
    UFUNCTION(BlueprintCallable)
    void PrimaryUse();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayVaultAnimation(FVector ledge, FVector ledgeWallNormal, FVector ledgeTraceDown, float ledgeZ, ELedgeWidth ledgeWidth, ELedgeHeight ledgeHeight);
    
    UFUNCTION(BlueprintCallable)
    void Ping();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnTurn();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTeamChatPressed();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnTabletEquipped(ABaseItem* NewEquippedItem);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSupression(float Strength);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSelectDeviceReleased(FKey Key);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSelectDevicePressed(FKey Key);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_UpdateAnimInstance();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_StartBoneBlend();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_RunSpeedUpdate();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_BaseAimRotation();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPlayerEffectExpired(TSubclassOf<UReadyOrNotGameplayEffect> InPlayerEffectClass);
    
    UFUNCTION(BlueprintCallable)
    void OnLowReadyButtonUp();
    
    UFUNCTION(BlueprintCallable)
    void OnLowReadyButtonDown();
    
    UFUNCTION(BlueprintCallable)
    void OnLowHealth(float CurrentHealth);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnKilledOrGoneUnconciousBP();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnJumpStart();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnJumpLand();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnItemSelectionStyleChanged(EItemSelectionInterfaceType NewItemSelectionInterface);
    
    UFUNCTION(BlueprintCallable)
    void OnItemPrimaryUseCompleted(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void OnItemPrimaryUse(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void OnFullHealth();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnChatPressed();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnBulletImpact(float DirectionForward, float DirectionRight);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastAddPing(const FCommPingRequest& InPing);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_ThrowChemlight();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_ShowThirdPerson();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlaySound(USoundCue* Cue);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayPVPSpeech(const FString& SpeechRowName, ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayInjuredScream();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void Multicast_PlayArmourRelatedEffects(ABaseArmour* Armour, UParticleSystem* Particle, const FTransform& AtTransform);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_HideThirdPerson();
    
    UFUNCTION(BlueprintCallable)
    void Melee();
    
    UFUNCTION(BlueprintCallable)
    void MagCheck();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void LocalKillFeed(APlayerCharacter* Killer, APlayerCharacter* Victim, ABaseItem* Weapon);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void LocalFreeFeed(APlayerCharacter* Freer, APlayerCharacter* Victim);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void LocalDeathFeed(AReadyOrNotPlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void LocalArrestFeed(APlayerCharacter* Arrester, APlayerCharacter* Victim);
    
    UFUNCTION(BlueprintCallable)
    void JamDoor(ADoor* Door);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsUnarmed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTabletFocused() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSprinting() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMovingForward() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMoving() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMagCheckPlaying() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsInLightSource(int32& VisibleLightSources, float MinimumLightLevel);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInCinematicAnimation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHoldingSprint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHoldingFastWalk() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFreelooking() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFireModeSelectPlaying() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAny1PMontagePlaying() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool Is1PMontagePlaying(const UAnimMontage* Montage) const;
    
    UFUNCTION(BlueprintCallable)
    void InitializeHudWidgetTrainingState();
    
    UFUNCTION(BlueprintCallable)
    void IncrementalUse(float Val);
    
    UFUNCTION(BlueprintCallable)
    void HidePlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasWedge();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasOptiwand();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasNVG();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasLockpick();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasGrenadesInInventory() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasChemlightsInInventory() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasC2();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasBSG();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetViewPitch() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetQuickthrowGrenadeAmmo() const;
    
    UFUNCTION(BlueprintCallable)
    FHitResult GetHitFromCamera(float MaxDistance, TArray<TEnumAsByte<ECollisionChannel>> CollisionChannels, FRotator OffsetRotation, FVector OffsetVector, bool bDrawTrace);
    
    UFUNCTION(BlueprintCallable)
    EFireMode GetFiringMode();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FCameraFreelookSetting GetCurrentFreelookSettings() const;
    
    UFUNCTION(BlueprintCallable)
    APlayerCharacter* GetClosestPlayerCharacter(ETeamType Team, float& OutClosestDistance, bool bExcludeArrested);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetChemlightAmmo() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBandageCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AReadyOrNotCharacter*> GetAvaliablePlayersForTeamView(const bool bIncludeDeadViews) const;
    
    UFUNCTION(BlueprintCallable)
    TArray<APlayerCharacter*> GetAllOtherPlayerCharacters(ETeamType Team);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRotator GetAimOffsets() const;
    
private:
    UFUNCTION(BlueprintCallable)
    void GamepadADSReleased();
    
    UFUNCTION(BlueprintCallable)
    void GamepadADSPressed();
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void ForceMaxLODs_Player();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceMaxLODs_Items();
    
    UFUNCTION(BlueprintCallable)
    void ForceFirstDraw();
    
    UFUNCTION(BlueprintCallable)
    void FireLaserEyes();
    
    UFUNCTION(BlueprintCallable)
    void FadeToBlackEnable();
    
    UFUNCTION(BlueprintCallable)
    void FadeToBlackDisable();
    
    UFUNCTION(BlueprintCallable)
    void EquipZipcuffs();
    
    UFUNCTION(BlueprintCallable)
    void EquipStinger();
    
    UFUNCTION(BlueprintCallable)
    void EquipSecondaryItem();
    
    UFUNCTION(BlueprintCallable)
    void EquipPrimaryItem();
    
    UFUNCTION(BlueprintCallable)
    void EquipPepperspray();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool EquippedWeaponHasSecondarySight() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool EquippedWeaponHasLightAttachment() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool EquippedWeaponHasLaserAttachment() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool EquippedWeaponHasFireModes();
    
    UFUNCTION(BlueprintCallable)
    void EquipMultitool();
    
    UFUNCTION(BlueprintCallable)
    void EquipMirrorgun();
    
    UFUNCTION(BlueprintCallable)
    void EquipLongTactical();
    
    UFUNCTION(BlueprintCallable)
    ABaseItem* EquipItemOfType(EItemCategory ItemCategory, const bool bSaveToHotkey);
    
    UFUNCTION(BlueprintCallable)
    ABaseItem* EquipItemFromGroup_Name(FName GroupName, int32 ItemCategoryIndex);
    
    UFUNCTION(BlueprintCallable)
    ABaseItem* EquipItemFromGroup_Index(int32 GroupIndex, int32 ItemCategoryIndex);
    
    UFUNCTION(BlueprintCallable)
    void EquipFlashbang();
    
    UFUNCTION(BlueprintCallable)
    void EquipDoorJam();
    
    UFUNCTION(BlueprintCallable)
    void EquipDetonator();
    
    UFUNCTION(BlueprintCallable)
    void EquipCSGas();
    
    UFUNCTION(BlueprintCallable)
    void EquipC2();
    
    UFUNCTION(BlueprintCallable)
    void EquipBreachingShotgun();
    
    UFUNCTION(BlueprintCallable)
    void EquipBatteringRam();
    
    UFUNCTION(BlueprintCallable)
    void EndSecondaryUse();
    
    UFUNCTION(BlueprintCallable)
    void EndQuickThrow();
    
    UFUNCTION(BlueprintCallable)
    void EndPrimaryUse();
    
    UFUNCTION(BlueprintCallable)
    void Drone_Yaw(float Val);
    
    UFUNCTION(BlueprintCallable)
    void Drone_Throttle(float Val);
    
    UFUNCTION(BlueprintCallable)
    void Drone_Steady();
    
    UFUNCTION(BlueprintCallable)
    void Drone_Right(float Val);
    
    UFUNCTION(BlueprintCallable)
    void Drone_MoveForward(float Val);
    
    UFUNCTION(BlueprintCallable)
    void DrawPermanentMarker();
    
protected:
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyNonDevelopmentComponents();
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void DebugDetachAllComponentsAndSubComponents();
    
    UFUNCTION(BlueprintCallable)
    void CycleFireMode();
    
    UFUNCTION(BlueprintCallable)
    void CycleEmitterAttachment();
    
    UFUNCTION(BlueprintCallable)
    void CreateTeamViewWidget();
    
    UFUNCTION(BlueprintCallable)
    void CreateHUDWidget();
    
    UFUNCTION(BlueprintCallable)
    void ClosePlayerView();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_StartStun(EStunType StunType, AActor* StunCauser, FVector DamageCauserLocation);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_StartPepperSprayed(APepperspray* Pepperspray, FVector DamageCauserLocation);
    
    UFUNCTION(BlueprintCallable, Client, Unreliable)
    void Client_SetWalkSpeed(float newWalkSpeed, float newCrouchWalkSpeed);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_SendToast(const FString& InMessage, const TArray<FString>& Values);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_ResetPlayerEffect(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass);
    
    UFUNCTION(BlueprintCallable, Client, Unreliable)
    void Client_PlayPostProcessEffect(const FName& InPostProcessEffect, AActor* DamageCauser);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_OnTakenDamageDetail(bool bWasHeadshot, bool bTorsoShot, bool bLeftArm, bool bLeftLeg, bool bRightArm, bool bRightLeg, float DamageTaken, float RemainingHealth, bool bBlockedByArmour, bool bBlockedByHelmet);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_OnPlayerDamage(bool bTakenDamage, float InDamage, AReadyOrNotCharacter* InstigatorCharacter, AActor* DamageCauser, UClass* DamageClass);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_OnEndRemoveC2();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_OnBeginRemoveC2(APlacedC2Explosive* C2);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_BulletHit(FHitResult BulletImpact);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_AutoSelectNewQuickthrowItem(ABaseGrenade* CallingGrenade);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_ApplyPlayerEffect(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, bool bResettable, bool bMulticast);
    
    UFUNCTION(BlueprintCallable)
    void CaptureFPCamera(float DeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool CanUseIncrementalSystem() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanQuickThrow();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPingActor(AActor* Actor) const;
    
    UFUNCTION(BlueprintCallable)
    bool CanGiveBandage(const APlayerCharacter* ReceivingPlayer) const;
    
    UFUNCTION(BlueprintCallable)
    bool CalculateStopLocation(FVector& OutStopLocation, const FVector& CurrentLocation, const FVector& Velocity, const FVector& Acceleration, float Friction, float BrakingDeceleration, float TimeStep, int32 MaxSimulationIterations);
    
    UFUNCTION(BlueprintCallable)
    void C2Door(ADoor* Door);
    
    UFUNCTION(BlueprintCallable)
    void ApplyPlayerEffectFor(UBasePlayerEffect* InPlayerEffect, float Seconds);
    
    UFUNCTION(BlueprintCallable)
    void ApplyPlayerEffect(UBasePlayerEffect* InPlayerEffect, bool bResettable);
    
    UFUNCTION(BlueprintCallable, Exec)
    void AdjustScopeOffsetVertical(float NewOffset);
    
    UFUNCTION(BlueprintCallable, Exec)
    void AdjustScopeOffsetHorizontal(float NewOffset);
    
};

