#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Engine/DamageEvents.h"
#include "Engine/DataTable.h"
#include "CanIssueCommandOn.h"
#include "CanPlaceC2On.h"
#include "CanUseMultitoolOn.h"
#include "ClearPoint.h"
#include "DoorData.h"
#include "DoorwayWithoutDoor.h"
#include "EActorOutlineType.h"
#include "EDoorDamageType.h"
#include "EDoorInteraction.h"
#include "EDoorOneWayDirection.h"
#include "EDoorRoomPosition.h"
#include "EDoorTrapSide.h"
#include "ESquadPosition.h"
#include "EStackupGenArea.h"
#include "GatherDebugInterface.h"
#include "MODParam.h"
#include "ReceiveAISenseUpdates.h"
#include "TrapData.h"
#include "UseabilityInterface.h"
#include "Door.generated.h"

class AActor;
class AController;
class ACyberneticCharacter;
class ADoor;
class ADoorJam;
class ANavLinkProxy;
class APlacedC2Explosive;
class AReadyOrNotCharacter;
class AStackUpActor;
class AThreatAwarenessActor;
class ATrapActorAttachedToDoor;
class UBaseActivity;
class UBoxComponent;
class UCurveFloat;
class UDecalComponent;
class UDestructibleDoorChunkComponent;
class UFMODAudioPropagationComponent;
class UFMODEvent;
class UInteractableComponent;
class UMaterialInterface;
class UMirrorPortalComponent;
class UObject;
class UParticleSystem;
class USceneComponent;
class UStaticMeshComponent;
class UTeamStackUpActivity;
class USplineComponent;
class UArrowComponent;
class UTextRenderComponent;
class UBillboardComponent;

UCLASS(Blueprintable, Placeable) //Add Placeable
class READYORNOT_API ADoor : public ADoorwayWithoutDoor, public ICanIssueCommandOn, public ICanPlaceC2On, public ICanUseMultitoolOn, public IUseabilityInterface, public IGatherDebugInterface, public IReceiveAISenseUpdates {
    GENERATED_BODY()

    virtual void PostRegisterAllComponents();


public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDoorOpened);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDoorMovementBlocked);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnDoorKick, ADoor*, Door, AReadyOrNotCharacter*, InstigatorCharacter, bool, bSuccess);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnDoorExplode, ADoor*, Door, AReadyOrNotCharacter*, InstigatorCharacter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDoorClosed);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDoorBroken);

    // Framework
    void OnConstruction(const FTransform& Transform) override;

  #if WITH_EDITORONLY_DATA
    virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;

    UFUNCTION(CallInEditor, Category = "Door")
    void UpdateDoorNavBlocker();

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UBoxComponent> LightBlockerBounds;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Debug", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only"))
    bool bSelected;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Debug", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only"))
    bool bAlwaysShowDebug;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Debug", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only", ClampMin = "-1", ClampMax = "3", UIMin = "-1", UIMax = "3"))
    int ClearPointDebugFilter;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Debug", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - The Light Blocker is an invisible unlit cube which casts a shadow during lightmass builds.\nDoor Static and Chunks are initilized as stationary to show in reflection captures, but should load as moveable in game."))
    bool bLightBlockerActive;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Debug", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Black box collision component parented to the Light Blocker so you can visulize the size"))
    bool bLightBlockerBoundsVisible;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Debug", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Blocks NavMesh for Worldgen"))
    bool bDoorBlockerEnabled;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Debug", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Hide or Show all interactible components"))
    bool bInteractionPromptVisiblity;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Threats", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Ignore for Threats -> Look At Traces"))
    bool bIgnoreForLookAt;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Debug", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Doors with these row names will auto-disable the lightblocker regardless of bLightBlockerActive"))
    TArray<FName> IgnoredForLightBlocker;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Category = "Door|Debug", Instanced, meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Spline Component to help with some tool functions."))
    USplineComponent* Path;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data", meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Trace offset for threat swat look at points.\nRun 'Update Trace Offset Preview' to update preview"))
    FVector TraceOffset;

    UPROPERTY(BlueprintReadWrite, Category = "Door|World Data", meta = (AllowPrivateAccess = true, MakeEditWidget = true))
    FVector TraceOffsetPreview;

    UFUNCTION(CallInEditor, Category = "Door")
    virtual void UpdateTraceOffsetPreview();

    UFUNCTION(CallInEditor, Category = "Door|FrameworkCode")
    void UpdateClearPointVisulizations(const int ArrayToUpdate);

    UFUNCTION(CallInEditor, Category = "Door|FrameworkCode")
    void UpdateStackUpArrows(const int ArrayToUpdate);

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "Door|FrameworkCode")
    TArray<UDestructibleDoorChunkComponent*> GetDoorChunks() const;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Category = "Door|Debug")
    TArray<UTexture2D*> ClearSheetTextures;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Category = "Door|Debug")
    TArray<UTexture2D*> ClearDirectionTextures;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Category = "Door|Debug")
    UTexture2D* ClearVisibilityTexture;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UArrowComponent> EditorFrontThreatArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UArrowComponent> EditorBackThreatArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorRoomFrontSprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorRoomBackSprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UTextRenderComponent* EditorTextFrontLeft;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UTextRenderComponent* EditorTextFrontRight;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UTextRenderComponent* EditorTextBackLeft;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UTextRenderComponent* EditorTextBackRight;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UTextRenderComponent* EditorTextDoorway;

 #endif // Framework

    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, Category = "Door|Event Dispatchers",  meta = (AllowPrivateAccess = true))
    FOnDoorOpened OnDoorOpened;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, Category = "Door|Event Dispatchers", meta=(AllowPrivateAccess=true))
    FOnDoorOpened OnSubDoorOpened;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, Category = "Door|Event Dispatchers", meta=(AllowPrivateAccess=true))
    FOnDoorClosed OnDoorClosed;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, Category = "Door|Event Dispatchers", meta=(AllowPrivateAccess=true))
    FOnDoorBroken OnDoorBroken;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, Category = "Door|Event Dispatchers", meta=(AllowPrivateAccess=true))
    FOnDoorMovementBlocked OnDoorMovementBlocked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, Category = "Door|Event Dispatchers", meta=(AllowPrivateAccess=true))
    FOnDoorExplode OnDoorExploded;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, Category = "Door|Event Dispatchers", meta=(AllowPrivateAccess=true))
    FOnDoorKick OnDoorKicked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true, FullyExpand = true, RowType = "/Script/ReadyOrNot.DoorData"))
    FDataTableRowHandle TypeOfDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    float StartingOpenAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bOneWay: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    EDoorOneWayDirection OneWayDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bRandomlyOpenAtGameStart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bSuspectAlwaysUnlocks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIgnoreForFlee;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bNoNavBlockerForGen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bNoAutomaticClearing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Interaction", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bCanUseC2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Interaction", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bCanUseBSG;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Interaction", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bCanUseWedge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Interaction", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bCanUseRam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Interaction", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bCanUseOptiwand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Interaction", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bCanPlayerInteract: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bCanIssueOrdersOnFrontSide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bCanIssueOrdersOnBackSide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bHasFrame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Threats", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    AThreatAwarenessActor* FrontThreat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Threats", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    AThreatAwarenessActor* BackThreat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Threats", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<AThreatAwarenessActor*> FrontThreatAwarenessPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Threats", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<AThreatAwarenessActor*> BackThreatAwarenessPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Stack Up", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<AStackUpActor*> FrontLeftStackUpPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Stack Up", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<AStackUpActor*> FrontRightStackUpPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Stack Up", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<AStackUpActor*> BackLeftStackUpPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Stack Up", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<AStackUpActor*> BackRightStackUpPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Clear Points", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<FClearPoint> FrontLeftClearPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Clear Points", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<FClearPoint> FrontRightClearPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Clear Points", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<FClearPoint> BackLeftClearPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Clear Points", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    TArray<FClearPoint> BackRightClearPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code", ReplicatedUsing=OnRep_DestroyedChunkIdxChanged, meta=(AllowPrivateAccess=true))
    TArray<int32> DestroyedChunkIdxs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bHeldPushDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    float PushDoorHoldTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Room Position", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    EDoorRoomPosition FrontRoomPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Room Position", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    EDoorRoomPosition BackRoomPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Room Position", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bManualRoomPositionSetup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    float MaxFrontHorizontalClearingDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    float MaxBackHorizontalClearingDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    FVector2D MaxFrontRightClearThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    FVector2D MaxFrontLeftClearThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    FVector2D MaxBackRightClearThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    FVector2D MaxBackLeftClearThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    uint8 MaxFrontRightClearPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    uint8 MaxFrontLeftClearPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    uint8 MaxBackRightClearPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Generation", meta=(AllowPrivateAccess=true))
    uint8 MaxBackLeftClearPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|World Data|Clear Points", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bManualClearPointSetup;
 
protected:
    UPROPERTY(BlueprintReadWrite, Transient, meta=(AllowPrivateAccess=true))
    UParticleSystem* KickedParticleSystem;
    
    UPROPERTY(BlueprintReadWrite, Transient, meta=(AllowPrivateAccess=true))
    UParticleSystem* LockBrokenParticleSystem;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* RootScene;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* DoorStatic;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* DoorHandleFront;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* DoorHandleBack;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UMirrorPortalComponent* FrontMirrorPoint;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UMirrorPortalComponent* BackMirrorPoint;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk0;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk2;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk3;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk4;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk5;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk6;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk7;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDestructibleDoorChunkComponent* DoorChunk8;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* LightBlocker;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* DoorOpenInteractableComp;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* DoorSublinkOpenInteractableComp;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* DoorSublinkPushInteractableComp;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* DoorPushInteractableComp;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* DoorKickInteractableComp;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* DoorSublinkKickInteractableComp;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* LockpickInteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* C2InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* WedgeInteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* OptiwandInteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* BSGInteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* BSGInteractableComponent_2;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* DoorRamInteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UDecalComponent* C2ExplosionDecalComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UFMODAudioPropagationComponent* FMODAudioPropagationComp;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* LockpickArea;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* DoorArea;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* C2Area;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* BSGArea;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* MirrorgunArea;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* WedgeArea;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* BatteringRamArea;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* DoorBlockerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* BreachBlocker1Component;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* BreachBlocker2Component;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* BreachBlocker3Component;
    
public:
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Transient, meta=(AllowPrivateAccess=true))
    uint8 bHasEverBeenOpenedBySwat: 1;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Transient, meta=(AllowPrivateAccess=true))
    TArray<FString> OperatingStates;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    ANavLinkProxy* NavLinkProxy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Trap", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bNoSpawnTrap: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Trap", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    EDoorTrapSide TrapSide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Trap", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true, FullyExpand = true, RowType = "/Script/ReadyOrNot.TrapData"))
    FDataTableRowHandle TypeOfTrap;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EDoorDamageType, float> DoorKillDistance;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EDoorDamageType, float> DoorStunDistance;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    float MaxOpenClose;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", EditAnywhere, meta=(AllowPrivateAccess=true))
    float OpenThreshold;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", EditAnywhere, meta=(AllowPrivateAccess=true))
    float CloseThreshold;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", EditAnywhere, meta=(AllowPrivateAccess=true))
    float IncrementAngle;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", EditAnywhere, meta=(AllowPrivateAccess=true))
    float PhysicalPushAmount;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Sub Door", meta=(AllowPrivateAccess=true))
    ADoor* DriveSubDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Sub Door", meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bMainSubDoor: 1;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bKickAlwaysFails: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    float DoorKickSuccessChance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 NumSuccessfulKicksToBreakDown;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    UMaterialInterface* C2ExplosionDecal;
    
    UPROPERTY(BlueprintReadWrite, Transient, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    UParticleSystem* C2ExplosionParticle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bAlwaysLocked: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bOverrideLockChance: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    float LockedChance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    bool bIsElectronicDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    float ElectronicLockChance;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorPushCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorOpenCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorCloseCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorKickSuccessCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorKickFailCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorLockedCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorRamCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorExplodeCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorBreachCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorHandleOpenCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorHandlePushCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code|Curves", meta=(AllowPrivateAccess=true))
    UCurveFloat* DoorHandleLockedCurve;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    APlacedC2Explosive* PlacedC2;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Instanced, Replicated, meta=(AllowPrivateAccess=true))
    TArray<UDestructibleDoorChunkComponent*> ChunkComponents;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    uint8 bPendingSubDoorKick: 1;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Replicated, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* LastDoorUser;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Replicated, meta=(AllowPrivateAccess=true))
    EDoorDamageType LastDoorDamage;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Replicated, meta=(AllowPrivateAccess=true))
    ATrapActorAttachedToDoor* AttachedTrap;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Replicated, meta=(AllowPrivateAccess=true))
    ADoorJam* AttachedWedge;
    
    UPROPERTY(BlueprintReadWrite, Transient, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* AICheckingDoor;
    
    UPROPERTY(BlueprintReadWrite, Transient, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    TArray<UTeamStackUpActivity*> CurrentStackUpActivities;
    
    UPROPERTY(BlueprintReadWrite, Transient, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    TArray<UBaseActivity*> CurrentActivities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code", Replicated, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    float OpenCloseAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code", Replicated, meta=(AllowPrivateAccess=true))
    float DoorHandlePitchAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", Replicated, meta=(AllowPrivateAccess=true))
    uint8 bC2Placed: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", Replicated, meta=(AllowPrivateAccess=true))
    uint8 bSWATKnowsLockState: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", Replicated, meta=(AllowPrivateAccess=true))
    uint8 bSuspectKnowsLockState: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", Replicated, meta=(AllowPrivateAccess=true))
    uint8 bSWATKnowsTrapState: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", Replicated, meta=(AllowPrivateAccess=true))
    uint8 bSuspectKnowsTrapState: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", Replicated, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bTrapInFront: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", ReplicatedUsing=OnRep_ClientResetDoor, meta=(AllowPrivateAccess=true))

    uint8 bSWATHasKeycard: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", meta=(AllowPrivateAccess=true))
    uint8 bSuspectsHaveKeycard: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Door|Code|Bools", meta=(AllowPrivateAccess=true))
    uint8 bAlarmTriggered: 1;
    
private:
    UPROPERTY(BlueprintReadWrite, Instanced, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    TArray<UInteractableComponent*> CachedInteractables;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> CharactersOverlappingDoor;
    
public:
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", ReplicatedUsing=OnRep_DoorDataUpdated, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    FDoorData DoorData;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Trap", ReplicatedUsing=OnRep_TrapDataUpdated, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    FTrapData TrapData;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", EditAnywhere, meta=(AllowPrivateAccess=true))
    float OcclusionMultiplier;
    
private:
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", ReplicatedUsing=OnRep_ClientResetDoor, meta=(AllowPrivateAccess=true))
    uint8 bClientReset: 1;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Replicated, Transient, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bLocked: 1;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Replicated, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bDoorBroken: 1;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", Replicated, Transient, meta=(AllowPrivateAccess=true, ExposeOnSpawn = true))
    uint8 bJamInProgress: 1;
    
    UPROPERTY(BlueprintReadWrite, Category = "Door|Code", ReplicatedUsing=OnRep_DoorHandlesBroken, meta=(AllowPrivateAccess=true))
    uint8 bDoorHandlesBroken: 1;
    
public:
    ADoor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UnlockDoor(bool bUnlockSubDoor);
    
    UFUNCTION(BlueprintCallable)
    void UnblockAllDoorways();
    
    UFUNCTION(BlueprintCallable)
    void ToggleLightBlocker();
    
protected:
    UFUNCTION(BlueprintCallable)
    void Tick_DoorRam();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorPush();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorOpenClose();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorLocked();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorKick_Success();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorKick_Fail();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorHandleLocked();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorHandle_Push();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorHandle_Open();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorExplode();
    
    UFUNCTION(BlueprintCallable)
    void Tick_DoorBreach();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool TeamKnowsDoorTrapState(bool bSuspectTeam) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool TeamKnowsDoorLockState(bool bSuspectTeam) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool SubDoor_CanOpenDoors(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool SubDoor_CanCloseDoors(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable)
    void Setup();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetSWATHasAllKeycards(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void SetLocked(bool bNewLocked);
    
    UFUNCTION(BlueprintCallable)
    void SetDoorTrapKnowledge(bool bSuspectTeam, bool bKnowledge);
    
    UFUNCTION(BlueprintCallable)
    void SetDoorLockKnowledge(bool bSuspectTeam, bool bKnowledge);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetAllElectronicLocks(UObject* WorldContextObject, bool NewBLocked);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetTrapKnowledgeState(bool bSuspectTeam, bool bNewKnowledgeState);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetLockKnowledgeState(bool bSuspectTeam, bool bNewKnowledgeState);
    
    UFUNCTION(BlueprintCallable)
    void Restore();
    
    UFUNCTION(BlueprintCallable)
    void ResetDoorTrapKnowledge();
    
    UFUNCTION(BlueprintCallable)
    void ResetDoorLockKnowledge();
    
    UFUNCTION(BlueprintCallable)
    void RemoveWedges();
    
    UFUNCTION(BlueprintCallable)
    float RamDoor(AReadyOrNotCharacter* DoorRamCharacter, bool bPlayRamSound);
    
    UFUNCTION(BlueprintCallable)
    void PushDoor_SpecificAngle(AReadyOrNotCharacter* DoorPusherCharacter, float CustomTargetAngle, bool bAnimateDoorHandle);
    
    UFUNCTION(BlueprintCallable)
    float PushDoor(AReadyOrNotCharacter* DoorPusherCharacter, float InIncrementAngle, bool bAnimateDoorHandle, bool bPlaySound);
    
protected:
    UFUNCTION(BlueprintCallable)
    void PlayDoorSound(EDoorInteraction DoorInteraction, AReadyOrNotCharacter* DoorInteractionInstigator, const TArray<FMODParam>& Params);
    
    UFUNCTION(BlueprintCallable)
    void PlayDoorKickSound(AReadyOrNotCharacter* Kicker, float Result);
    
    UFUNCTION(BlueprintCallable)
    void PlayDoorDamageSound(EDoorDamageType DoorDamage, const TArray<FMODParam>& Params);
    
public:
    UFUNCTION(BlueprintCallable)
    float PeekDoor(AReadyOrNotCharacter* DoorPeekerCharacter, float InIncrementAngle, bool bAnimateDoorHandle);
    
    UFUNCTION(BlueprintCallable)
    void OpenSubDoor(AReadyOrNotCharacter* DoorOpenCharacter, bool bInstant, bool bAnimateDoorHandle);
    
    UFUNCTION(BlueprintCallable)
    void OpenDoor_SpecificAngle(AReadyOrNotCharacter* DoorOpenCharacter, float CustomTargetAngle, bool bInstant, bool bAnimateDoorHandle);
    
    UFUNCTION(BlueprintCallable)
    void OpenDoor_Debug();
    
    UFUNCTION(BlueprintCallable)
    float OpenDoor(AReadyOrNotCharacter* DoorOpenCharacter, bool bInstant, bool bAnimateDoorHandle, const bool bNoCloseThreshold);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_TrapDataUpdated();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_DoorHandlesBroken();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_DoorDataUpdated();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_DestroyedChunkIdxChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_ClientResetDoor();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool NonMainSubDoor_CanShowOpenDoorPrompt() const;
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_SetLocked(bool bShouldLocked);
    
protected:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayElectronicDoorSound(UFMODEvent* Event);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayDoorSound(EDoorInteraction DoorDamage, AReadyOrNotCharacter* DoorInteractionInstigator, const TArray<FMODParam>& Params);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayDoorKickEffects(bool bBreakLock, bool bInFront);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayDoorDamageSound(EDoorDamageType DoorDamage, const TArray<FMODParam>& Params);
    
public:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_ExplodeDoor(AReadyOrNotCharacter* DoorBreacherCharacter, AActor* ExplosionCauser, bool bKeepHinges);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_DisableDoorInteraction(bool bSetClosed);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_CheckSupports();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool MainSubDoor_CanShowOpenDoorPrompt() const;
    
    UFUNCTION(BlueprintCallable)
    void LockDoor(bool bLockSubDoor);
    
    UFUNCTION(BlueprintCallable)
    void KickSubDoor(AReadyOrNotCharacter* DoorKickCharacter);
    
    UFUNCTION(BlueprintCallable)
    void KickDoor(AReadyOrNotCharacter* DoorKickCharacter, bool bKickSubDoor, bool bForce);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsValidThreatOwningRoom(FName RoomName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTrapLive() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTooFarForKick() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSubDoorOpen();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsStackUpDisabled(FVector CommandLocation) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPointRightOfDoorway(FVector Vector) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPointInFrontOfDoor(FVector Vector) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPendingSubDoorKick() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOverridingLockChance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOutlineEnabled(EActorOutlineType OutlineType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOutlineDisabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpening() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpenBy_Angle(float Angle) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpenBy(float Percentage) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpenBeyondIncrementThreshold() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpenBeyondCloseThreshold() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpenBeyond_Angle(float Angle) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpenBeyond(float Percentage) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpenAtOrBeyond_Angle(float Angle) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpenAtOrBeyond(float Percentage) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpen_Forward() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpen_Backward() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOpen() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOneWayAndOpensTowardsPoint(FVector Vector) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNonMainSubdoor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNonDoorInteractionPlaying() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMirrorBlocked() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMiddleChunkBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMainSubdoor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocked() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLockChanceOverridden() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLockable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocationSameSideAsTrap(FVector InLocation) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsJammed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsIgnoredForFlee();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHandleBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHalfwayOpen() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFullyOpen_Forward() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFullyOpen_Backward() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFullyOpen() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsElectronicDoor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDoorwayOnly() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDoorInteractionPlaying() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDoorChunkDestroyed(UDestructibleDoorChunkComponent* InChunkComponent) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDoorBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDestructible() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsClosing() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsClosed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsC2Placed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAttachedToRoot() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAnyInteractionPlaying() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAnyAIOpening() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAnyAIClosing() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAlwaysLocked() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActorSameSideAsTrap(AActor* InActor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActorRightOfDoorway(AActor* Actor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActorInFrontOfDoorway(AActor* Actor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActorInFrontOfDoor(AActor* Actor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActorBehindDoor_Relative(AActor* Actor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasTrapAndSWATKnowsTrap() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasTrapAndSuspectKnowsTrap() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasEverBeenOpened() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetWedgeLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetTypeOfDoorTrap();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetTypeOfDoorRow();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTargetAngle() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetSWATKnowsLockState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetSuspectKnowsLockState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ADoor* GetSubDoor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetStartingOpenAngle() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AStackUpActor*> GetStackupsForArea(EStackupGenArea StackUpArea) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetStackUpLocation(EStackupGenArea StackUpArea, ESquadPosition StackUpPosition) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPseudoVelocity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlacedC2Explosive* GetPlacedC2() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOverrideLockChance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetOppositeThreatOwningRoom(FName RoomName, FName& OtherRoomName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOpenThreshold() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOpenAmountAsPercentage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOpenAmount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetMaxOpenAmount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AReadyOrNotCharacter* GetLastDoorUser() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetIncrementAngle() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetFrontThreatOwningRoom() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<EDoorDamageType, float> GetDoorStunDistance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetDoorMidLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<EDoorDamageType, float> GetDoorKillDistance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetBestOneWayDoorInteraction(FVector Location) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetBestDoorInteraction_FromStackUpArea(const EStackupGenArea& InStackUpArea, bool bDoorwayBased) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetBestDoorInteraction_FromLocation(const FVector& InInteractionLocation, bool bDoorwayBased) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetBestDoorInteraction(FVector Location) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetBackThreatOwningRoom() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ADoorJam* GetAttachedWedge() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ATrapActorAttachedToDoor* GetAttachedTrap() const;
    
    UFUNCTION(BlueprintCallable)
    void GenerateStackUpPoints();
    
    UFUNCTION(BlueprintCallable)
    void GenerateClearPoints();
    
protected:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void ForceDoorReset();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void FlipStackUpArea(EStackupGenArea& OutStackUpArea, bool bHorizontalFlip, bool bVerticalFlip);
    
protected:
    UFUNCTION(BlueprintCallable)
    void Finished_DoorRam();
    
    UFUNCTION(BlueprintCallable)
    void Finished_DoorKick_Success();
    
    UFUNCTION(BlueprintCallable)
    void Finished_DoorExplode();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EStackupGenArea FindStackUpAreaFromLocation(const FVector& InInteractionLocation) const;
    
    UFUNCTION(BlueprintCallable)
    void ExplodeDoor(AReadyOrNotCharacter* DoorBreacherCharacter, AActor* ExplosionCauser, bool bKeepHinges);
    
    UFUNCTION(BlueprintCallable)
    void EnableNavLink();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool DoesSWATKnowTrapState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool DoesSuspectKnowTrapState() const;
    
    UFUNCTION(BlueprintCallable)
    void DisableNavLink();
    
    UFUNCTION(BlueprintCallable)
    void DisableAllInteractables();
    
    UFUNCTION(BlueprintCallable)
    void DestroyNavLink();
    
    UFUNCTION(BlueprintCallable)
    void DestroyChunk_Index(int32 ChunkIndex, const FVector& Impulse, float ImpulseStrength);
    
    UFUNCTION(BlueprintCallable)
    void DestroyChunk(UDestructibleDoorChunkComponent* InChunk, const FVector& Impulse, float ImpulseStrength);
    
    UFUNCTION(BlueprintCallable)
    void DestroyAllChunks(const FVector& Impulse, float ImpulseStrength, bool bKeepHinges);
    
    UFUNCTION(BlueprintCallable)
    void DecreaseNumKicksToBreakDown(AReadyOrNotCharacter* DoorKickCharacter, bool& bShouldOpenDoor, bool& bCanBreakLock, float KickChanceOffset);
    
    UFUNCTION(BlueprintCallable)
    void DebugForceLockedState(bool bShouldLock);
    
    UFUNCTION(BlueprintCallable)
    void DeactivateDoorBlocker();
    
    UFUNCTION(BlueprintCallable)
    void CollapseDoor(AReadyOrNotCharacter* DoorBreacherCharacter, FVector BreachLocation);
    
    UFUNCTION(BlueprintCallable)
    void CloseSubDoor(AReadyOrNotCharacter* DoorCloseCharacter, bool bInstant, bool bAnimateDoorHandle);
    
    UFUNCTION(BlueprintCallable)
    void CloseDoor_Debug();
    
    UFUNCTION(BlueprintCallable)
    void CloseDoor(AReadyOrNotCharacter* DoorCloserCharacter, bool bInstant, bool bAnimateDoorHandle);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanTakeDamage(float Damage, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanSpawnTrap() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanRamDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPushDoorWhileBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPushDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPullDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPlaceC2Explosive(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPeekDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanOpenDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanMirrorUnderDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanLockpickDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanKickDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEquipWedge(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEquipOptiwand(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEquipMultitool(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEquipC2Explosive(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEquipBreachingShotgun(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEquipBatteringRam(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanDeployWedge(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanCloseDoorIfOrdered(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanCloseDoor(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable)
    void CalculateRoomPositioning();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector CalculateClosestPoint(FVector Location) const;
    
    UFUNCTION(BlueprintCallable)
    void BreakDoorHandles();
    
    UFUNCTION(BlueprintCallable)
    void BreakDoor(bool bDestroyAllChunks, AReadyOrNotCharacter* DoorBreakerCharacter);
    
    UFUNCTION(BlueprintCallable)
    void BreakAndDetachDoor(bool bDestroyAllChunks, AReadyOrNotCharacter* DoorBreakerCharacter, float Impulse, float ForwardOffset);
    
    UFUNCTION(BlueprintCallable)
    void BreachDoorFromPoint(AReadyOrNotCharacter* DoorBreacherCharacter, FVector BreachPoint, float InIncrementAngle);
    
    UFUNCTION(BlueprintCallable)
    void BreachDoor(AReadyOrNotCharacter* DoorBreacherCharacter, float InIncrementAngle);
    
    UFUNCTION(BlueprintCallable)
    float BodyRamDoor(AReadyOrNotCharacter* DoorRamCharacter);
    
    UFUNCTION(BlueprintCallable)
    void BlockAllDoorways();
    
    UFUNCTION(BlueprintCallable)
    void AttachWedge(ADoorJam* NewWedge);
    
    UFUNCTION(BlueprintCallable)
    void AttachTrap(ATrapActorAttachedToDoor* NewTrap, bool bAttachToDoor);
    
    UFUNCTION(BlueprintCallable)
    void ApplyRandomDamageToChunks(float MinDamage, float MaxDamage);
    
    UFUNCTION(BlueprintCallable)
    void ApplyDoorDamage(EDoorDamageType InDoorDamage, AReadyOrNotCharacter* Victim);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AnyTopDoorChunksBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AnyMiddleDoorChunksBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AnyHingesLeft() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AnyChunksDestroyed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AnyBottomDoorChunksBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AllTopDoorChunksBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AllMiddleDoorChunksBroken() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AllMajorDoorChunksDestroyed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AllBottomDoorChunksBroken() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void AIResponseToDoorDamage();
    
public:
    UFUNCTION(BlueprintCallable)
    void ActivateDoorBlockerForWorldGen();
    

    // Fix for true pure virtual functions not being implemented
};

