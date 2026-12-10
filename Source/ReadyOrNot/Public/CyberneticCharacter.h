#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "ECoverAimType.h"
#include "ECoverDirection.h"
#include "ECoverFireType.h"
#include "AlphaBlend.h"
#include "Engine/HitResult.h"
#include "Engine/NetSerialization.h"
#include "GameplayTagContainer.h"
#include "AIActionData.h"
#include "AIMoveDataBlock.h"
#include "AIMovementStyleData.h"
#include "ActivityRouteCollection.h"
#include "AnimDebugLocoInfo.h"
#include "AttachedMeshData.h"
#include "AttachedSkeletalMeshData.h"
#include "CanIssueCommandOn.h"
#include "CharacterMesh.h"
#include "CoverAnimStateMachineData.h"
#include "DebugData.h"
#include "ECombatState.h"
#include "ECurrentZoneTransitionState.h"
#include "EStunType.h"
#include "ESurrenderExitType.h"
#include "EscortContactPoints.h"
#include "HidingAnimStateMachineData.h"
#include "HoleTraversalAnimStateMachineData.h"
#include "ReadyOrNotCharacter.h"
#include "ReadyOrNotCharacter.h"
#include "ReplicatedEscort.h"
#include "Securable.h"
#include "SquadActivityHistoryData.h"
#include "TakeHostageAnimState.h"
#include "Templates/SubclassOf.h"
#include "WorldBuildingAnimState.h"
#include "CyberneticCharacter.generated.h"

class AAIFactionManager;
class AAISpawn;
class AActor;
class ABaseArmour;
class ABaseItem;
class ABaseMagazineWeapon;
class ACombatMoveZone;
class AController;
class ACoverLandmark;
class ACyberneticCharacter;
class ACyberneticController;
class APawn;
class APlayerCharacter;
class ASquadManager;
class AWallHoleTraversal;
class UAIArchetypeData;
class UAnimMontage;
class UAnimSequence;
class UDamageType;
class UEnvQuery;
class UFMODEvent;
class UMissionBuilderSubsystem;
class UMotionWarpingComponent;
class UReadyOrNotCharacterAnimData;
class URoNMoveStyleComponent;
class UScoringComponent;
class UStaticMeshComponent;
class UTextRenderComponent;
class UWidgetComponent;
class UWorldBuildingActivity;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API ACyberneticCharacter : public AReadyOrNotCharacter, public ISecurable, public ICanIssueCommandOn {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnWeaponForceFireNotifyEvent);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSurrendered, AReadyOrNotCharacter*, Character);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSpottedCharacter, ACyberneticCharacter*, Spotter, AReadyOrNotCharacter*, Character);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSensedCharacter, AReadyOrNotCharacter*, Character);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSensedActor, AActor*, Actor);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnHeardOfficerYellSignature, AReadyOrNotCharacter*, Shouter, bool, bLOS);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnExitedSurrender, ACyberneticCharacter*, Character, ESurrenderExitType, ExitType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDoorBreachNotifyEvent);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnCollectPendingEvidenceNotify);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnAimedAt, ACyberneticCharacter*, Character, AReadyOrNotCharacter*, Target);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnAIFire, ACyberneticCharacter*, AICharacter, ABaseMagazineWeapon*, MagazineWeapon, FVector, fireDirection);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FAIFinishedSpawningDelegate);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APawn* ClosestPawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VisibleSwatPercentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VisibleSwatCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VisibleSquadMembersCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URoNMoveStyleComponent* MoveStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EStunType, float> TimeOfStunTypeEnded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EStunType, float> TimeOfStunDamageLastTaken;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* LastPlayedStunAnimMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AReadyOrNotCharacter*, float> AppliedGasVisibilityPenaltyMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ForceComplianceStrength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECoverDirection ActiveCoverDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECoverAimType ActiveCoverAimType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECoverFireType ActiveCoverFireType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* ActiveCoverFirePose;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* ActiveCoverIdlePose;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AWallHoleTraversal* CurrentWallHoleTraversalInUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AWallHoleTraversal* LastWallHoleTraversalUsed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* VoiceLineEventMask;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, ReplicatedUsing=OnRep_SimulatingAttachedStaticMeshes, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> SimulatingAttachedStaticMeshes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_AttachedMeshData, meta=(AllowPrivateAccess=true))
    TArray<FAttachedMeshData> AttachedMeshData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_AttachedSkeletalMeshData, meta=(AllowPrivateAccess=true))
    TArray<FAttachedSkeletalMeshData> AttachedSkeletalMeshData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsMoving;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* LastEquippedBreachItem;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSurrendered OnSurrendered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSurrendered OnFakeSurrendered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSpottedCharacter OnSpottedEnemy;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSpottedCharacter OnSpottedFriendly;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSpottedCharacter OnSpottedNeutral;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSpottedCharacter OnSpottedCharacter;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSensedActor OnSensedActor;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSensedCharacter OnSensedCharacter;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIFinishedSpawningDelegate OnAIFinishSpawning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextRenderComponent* NoBuenoTextRender;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 AbuseCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> ReasonsToSprint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> ReasonsToStandStill;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> ReasonsToWalk;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FCoverAnimStateMachineData Rep_CoverAnimState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FHidingAnimStateMachineData Rep_HidingAnimState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FHoleTraversalAnimStateMachineData Rep_HoleTraversalAnimState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D AimOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AReadyOrNotCharacter*, int32> MeleeCountMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UWorldBuildingActivity>> CivilianCowerActivities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CivilianCowerActivityDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIFactionManager* FactionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASquadManager* SquadManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FSquadActivityHistoryData> SquadActivityHistory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAISpawn* SpawnedFromSpawner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanRoam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ECombatState CombatState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* RecentMeleeVictim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* PendingMeleeTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bHasEverShot;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeaponForceFireNotifyEvent OnWeaponForceFire_FromAnimNotify;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDoorBreachNotifyEvent OnDoorShotgunBreach_FromAnimNotify;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDoorBreachNotifyEvent OnDoorKickBreach_FromAnimNotify;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDoorBreachNotifyEvent OnDoorRamBreach_FromAnimNotify;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter::FOnItemThrownNotifyEvent OnPendingItemThrown_FromAnimNotify;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* PendingThrownItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector PendingThrowFocalPoint;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAIFire OnAIFire;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCollectPendingEvidenceNotify OnCollectPendingEvidenceBegin_FromAnimNotify;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCollectPendingEvidenceNotify OnCollectPendingEvidenceEnd_FromAnimNotify;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHeardOfficerYellSignature OnHeardOfficerYell;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnExitedSurrender OnExitedSurrender;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SuppressionAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* BeingRestrainedBy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScoringComponent* ScoringComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAIArchetypeData* Archetype;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector SpawnLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator SpawnRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAIArchetypeData* DefaultSuspectArchetype;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAIArchetypeData* DefaultCivilianArchetype;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FActivityRouteCollection ActivityRouteCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVector_NetQuantize Rep_FocalPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVector_NetQuantize Rep_HeadFocalPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AActor* Rep_FocalActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasLOSToFocalPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHeardYellFromOfficer: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceHeardOfficerYell;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastAggressiveForce;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ArrestedTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFemale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bChild;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* LastGetUpMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bRecoveringFromRagdoll: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bIsKnockedOut: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_IsPlayingDead, meta=(AllowPrivateAccess=true))
    uint8 bIsPlayingDead: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeHiding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimePlayingDead;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastPlayDead;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceAtLastCoverLandmark;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastSeenCharacterWhilstHiding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceSeenCharacterNotLookingWhilstHiding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasEverSeenCharacterWhilstHiding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* CharacterSeenWhilstHiding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCharacterAnimData* Unarmed_Calm_AD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCharacterAnimData* Unarmed_Sr_AD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCharacterAnimData* Unarmed_Ar_AD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCharacterAnimData* Unarmed_Ar_Crouch_AD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCharacterAnimData* Unarmed_Alert_AD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCharacterAnimData* Rifle_AD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCharacterAnimData* Pistol_AD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCharacterAnimData* Pistol_OneHanded_AD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* AvoidingCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIMoveDataBlock MoveDataOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIMoveDataBlock CurMoveDataBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIMovementStyleData MovementStyleData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Stress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartingStress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastShot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceArrest;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasPlayedSurrenderAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsFakeSurrender;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bHasEverFakeSurrendered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFinishedEquippingLoadout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFinishedEquippingArmour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceFiringEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CharacterMeshData, meta=(AllowPrivateAccess=true))
    FCharacterMesh CharacterMeshData;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAimedAt OnAimedAt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAimingAtTarget: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHasEverAimedAtTarget: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsFleeing: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsExitingLandmark: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDrawingWeapon: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bPickingUpWeapon: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHasDamagedSWATTeam: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHitScannedFriendly: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDiedWhilstTraversingHole: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDiedWhilstHiding: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bTriedToMoveToExit: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bIsRaisingWeapon: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bIsLoweringWeapon: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DrawingWeaponTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PickingUpWeaponTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RaisingWeaponTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LoweringWeaponTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FHitResult CachedHitScanResult;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FWorldBuildingAnimState Rep_WorldBuildingAnimState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FTakeHostageAnimState Rep_TakeHostageAnimState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* HostageMasterIdleLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* HostageSlaveIdleLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* TakenHostageBy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSurrendered;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsComplying: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsWaiting: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PepperSprayAbuseLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastTasered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TimesTasered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVector_NetQuantize RagdollMeshLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FRotator RagdollMeshRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bCanBeEscorted: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HesitationTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMissionBuilderSubsystem> CMB;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FocalPointInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EAlphaBlendOption FocalPointInterpCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EAlphaBlendOption AimOffsetInterpCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FocusTurnSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TurnDegreesPerSecond;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActorRotationInterpStandingSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActorRotationInterpMovingSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AimOffsetInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UEnvQuery* EscapeGasQuery;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACombatMoveZone* LastUsedCombatMoveZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<ACombatMoveZone*> VisitedCombatMoveZones;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECurrentZoneTransitionState ZoneTransitionState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidgetComponent* DebugAISelectionWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsBlockingRaiseLowerWpAnimsActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPlayingSurrenderAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* CurrentSurrenderAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAnimDebugLocoInfo AIAnimDebugLocoInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMotionWarpingComponent* MotionWarpingComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DefaultStunBlendoutTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bStunMontageAnimationActiveOrBlending;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_OnCurrentCoverLandmarkInUseChanged, meta=(AllowPrivateAccess=true))
    ACoverLandmark* CurrentCoverLandmarkInUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACoverLandmark* LastCoverLandmarkUsed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ReplicatedEscort, meta=(AllowPrivateAccess=true))
    FReplicatedEscort ReplicatedEscort;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FEscortContactPoints EscortContactPoints;
    
public:
    ACyberneticCharacter(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool WasRecentlyYelledAt(const float Seconds) const;
    
    UFUNCTION(BlueprintCallable)
    void UpdateBannedInteractionItems();
    
    UFUNCTION(BlueprintCallable)
    bool SurrenderExit(ESurrenderExitType ExitType, FVector FocalPoint);
    
    UFUNCTION(BlueprintCallable)
    void Surrender();
    
    UFUNCTION(BlueprintCallable)
    void StopPlayingDead();
    
    UFUNCTION(BlueprintCallable)
    void StopBlockingRaiseLowerWpAnims();
    
    UFUNCTION(BlueprintCallable)
    void StartBlockingRaiseLowerWpAnims(float TimeBlockingSwitch);
    
    UFUNCTION(BlueprintCallable)
    void SetConfigValues();
    
    UFUNCTION(BlueprintCallable)
    void PlayShootingWeaponConversation();
    
    UFUNCTION(BlueprintCallable)
    bool PlayMontageWithFocalPoint(UAnimMontage* Montage, const FVector& FocalPoint);
    
    UFUNCTION(BlueprintCallable)
    UAnimMontage* PlayMontageFromTableWithIndexWithFocalPoint(FName Animation, int32 Index, const FVector& FocalPoint);
    
    UFUNCTION(BlueprintCallable)
    UAnimMontage* PlayMontageFromTableWithFocalPoint(FName Animation, const FVector& FocalPoint);
    
    UFUNCTION(BlueprintCallable)
    void PlayDead(float Duration, const bool bPlayVO);
    
    UFUNCTION(BlueprintCallable)
    void PlayBarkOrStartConversation(const FString& SpeechRow, bool bHasSharedCooldown, float Cooldown);
    
    UFUNCTION(BlueprintCallable)
    void PlayActionVoiceline(FAIActionData& ActionData, bool bVoicelineCooldown);
    
    UFUNCTION(BlueprintCallable)
    void OnSurrenderMontageEnded(UAnimMontage* Montage, bool bInterrupted);
    
    UFUNCTION(BlueprintCallable)
    void OnSurrenderMontageBlendedOut(UAnimMontage* Montage, bool bInterrupted);
    
    UFUNCTION(BlueprintCallable)
    void OnStunMontageEnded(UAnimMontage* Montage, bool bInterrupted);
    
    UFUNCTION(BlueprintCallable)
    void OnSquadRoleAssigned(FGameplayTag RoleTag);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_SimulatingAttachedStaticMeshes();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_ReplicatedEscort();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_OnCurrentCoverLandmarkInUseChanged(const ACoverLandmark* PreviousCoverLandmarkInUse);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnRep_IsPlayingDead();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_CharacterMeshData();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_AttachedSkeletalMeshData();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_AttachedMeshData();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnOfficerShouted(AReadyOrNotCharacter* Shouter, bool bLOS);
    
    UFUNCTION(BlueprintCallable)
    void OnGetupAfterRagdollComplete();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_SendCharacterMeshData(FCharacterMesh RPC_CharacterMeshData);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void Multicast_PlayArmourHitEffects(ABaseArmour* Armour, FHitResult Hit, AController* HitInstigator);
    
    UFUNCTION(BlueprintCallable)
    void Knockout(float Duration, bool bPlayVO);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsWearingHeadArmor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsWearingExplosiveVest() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsUnjustifiedUseOfForce(AReadyOrNotCharacter* Aggressor, ABaseItem* ForceWeapon, const UDamageType* ForceUsed) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTakingHostage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTakingCoverAtLandmark() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTakingCover() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSameSquad(ACyberneticCharacter* OtherAI) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSameFaction(ACyberneticCharacter* OtherAI) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRaisingWeapon() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPlayingStunAnimation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPlayingDead() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMovingToLandmarkCover() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMovingToCover() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLoweringWeapon() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHiding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHesitatingFor(const float Seconds) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHesitating() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFiringFromCover() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsExplosiveVestBeingDisarmed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsExitingSurrender() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEndingHostageTake() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDamagedByLethal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDamagedByLessLethal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsComplyingOrFakeComplying() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsComplying() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBeingTakenHostage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBeginningHostageTake() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsArrestCapable(APlayerCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActiveForCombat() const;
    
    UFUNCTION(BlueprintCallable)
    void IncreaseStress(float Amount);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasLineOfSightToCharacter(AReadyOrNotCharacter* InCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasDamagedSWAT() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetVisibleSWATPercentage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetTimeSinceLastTookStunDamageOfType(EStunType StunType, float& TimeSinceTookStunDamage) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetStunExposureTime(EStunType StunType, float& TimeExposed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetStressUntilWeaponRaise();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRotator GetLookAtRotation(float YawLimit, float PitchLimit) const;
    
    UFUNCTION(BlueprintCallable)
    bool GetIsSurrenderAnimPlaying();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHesitationTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetFocalPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FDebugData> GetDebugInfoOnROE() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticController* GetCyberneticsController() const;
    
    UFUNCTION(BlueprintCallable)
    float GetCurrentSurrenderAnimPosition();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ABaseArmour* GetArmour() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UAIArchetypeData* GetAIArchetype() const;
    
    UFUNCTION(BlueprintCallable)
    void ForceFireGun(float Chance);
    
    UFUNCTION(BlueprintCallable)
    void FakeSurrender(bool bIsMelee);
    
    UFUNCTION(BlueprintCallable)
    void DrawWeapon();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ESurrenderExitType DetermineSurrenderExitType() const;
    
    UFUNCTION(BlueprintCallable)
    void DecreaseStress(float Amount);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanExitSurrender() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEverSuicide() const;
    

    // Fix for true pure virtual functions not being implemented
};

