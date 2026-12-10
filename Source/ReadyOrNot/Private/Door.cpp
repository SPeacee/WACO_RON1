#include "Door.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "DestructibleDoorChunkComponent.h"
#include "FMODAudioPropagationComponent.h"
#include "InteractableComponent.h"
#include "MirrorPortalComponent.h"
#include "DoorwayComponent.h"
#include "Net/UnrealNetwork.h"
#include "Components/SceneComponent.h"
#include "Components/BillboardComponent.h"
#include "Components/BoxComponent.h"
#include "Engine/Texture2D.h"
#include "Components/SplineComponent.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Kismet/KismetMathLibrary.h"
#include "CoverLandmark.h"
#include "Components/TextRenderComponent.h"
#include "NavAreas/NavArea_Null.h"
#include "ThreatAwarenessActor.h"
#include "StackUpActor.h"
#include "DestructibleDoorChunkComponent.h"


ADoor::ADoor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<USceneComponent>(TEXT("RootScene"))) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->NetDormancy = DORM_DormantAll;
    this->StartingOpenAngle = 0.00f;
    this->bOneWay = false;
    this->OneWayDirection = EDoorOneWayDirection::Forward;
    this->bRandomlyOpenAtGameStart = true;
    this->bSuspectAlwaysUnlocks = false;
    this->bIgnoreForFlee = false;
    this->bNoNavBlockerForGen = false;
    this->bNoAutomaticClearing = false;
    this->bCanUseC2 = true;
    this->bCanUseBSG = true;
    this->bCanUseWedge = true;
    this->bCanUseRam = true;
    this->bCanUseOptiwand = true;
    this->bCanPlayerInteract = true;
    this->bCanIssueOrdersOnFrontSide = true;
    this->bCanIssueOrdersOnBackSide = true;
    this->bHasFrame = true;
    this->FrontThreat = nullptr;
    this->BackThreat = nullptr;
    this->bJamInProgress = false;
    this->bLocked = false;
    this->bHeldPushDoor = false;
    this->PushDoorHoldTime = 0.00f;
    this->FrontRoomPosition = EDoorRoomPosition::Center;
    this->BackRoomPosition = EDoorRoomPosition::Center;
    this->bManualRoomPositionSetup = false;
    this->MaxFrontHorizontalClearingDistance = 340282346638528859811704183484516925440.00f;
    this->MaxBackHorizontalClearingDistance = 340282346638528859811704183484516925440.00f;
    this->MaxFrontRightClearPoints = 0;
    this->MaxFrontLeftClearPoints = 0;
    this->MaxBackRightClearPoints = 0;
    this->MaxBackLeftClearPoints = 0;
    this->bManualClearPointSetup = false;
    this->KickedParticleSystem = nullptr;
    this->LockBrokenParticleSystem = nullptr;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootScene"));
    this->RootScene = (USceneComponent*)RootComponent;
    this->Doorway->SetupAttachment(RootComponent);
    this->DoorStatic = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("DoorStatic"));
    this->DoorHandleFront = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("DoorHandleFront"));
    this->DoorHandleBack = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("DoorHandleBack"));
    this->FrontMirrorPoint = CreateDefaultSubobject<UMirrorPortalComponent>(TEXT("FrontMirrorPoint"));
    this->BackMirrorPoint = CreateDefaultSubobject<UMirrorPortalComponent>(TEXT("BackMirrorPoint"));
    this->DoorChunk0 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk0"));
    this->DoorChunk1 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk1"));
    this->DoorChunk2 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk2"));
    this->DoorChunk3 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk3"));
    this->DoorChunk4 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk4"));
    this->DoorChunk5 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk5"));
    this->DoorChunk6 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk6"));
    this->DoorChunk7 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk7"));
    this->DoorChunk8 = CreateDefaultSubobject<UDestructibleDoorChunkComponent>(TEXT("DoorChunk8"));
    this->LightBlocker = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Light Blocker"));
    this->DoorOpenInteractableComp = CreateDefaultSubobject<UInteractableComponent>(TEXT("Door Open Interactable Comp"));
    this->DoorSublinkOpenInteractableComp = CreateDefaultSubobject<UInteractableComponent>(TEXT("Door Sublink Open Interactable Comp"));
    this->DoorSublinkPushInteractableComp = CreateDefaultSubobject<UInteractableComponent>(TEXT("Door Sublink Push Interactable Comp"));
    this->DoorPushInteractableComp = CreateDefaultSubobject<UInteractableComponent>(TEXT("Door Push Interactable Comp"));
    this->DoorKickInteractableComp = CreateDefaultSubobject<UInteractableComponent>(TEXT("Door Kick Interactable Comp"));
    this->DoorSublinkKickInteractableComp = CreateDefaultSubobject<UInteractableComponent>(TEXT("Door Sublink Kick Interactable Comp"));
    this->LockpickInteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Lockpick Interactable Component"));
    this->C2InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("C2 Interactable Component"));
    this->WedgeInteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Wedge Interactable Component"));
    this->OptiwandInteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Optiwand Interactable Component"));
    this->BSGInteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("BSG Interactable Component"));
    this->BSGInteractableComponent_2 = CreateDefaultSubobject<UInteractableComponent>(TEXT("BSG Interactable Component 2"));
    this->DoorRamInteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Door Ram Interactable Component"));
    this->C2ExplosionDecalComponent = nullptr;
    this->FMODAudioPropagationComp = CreateDefaultSubobject<UFMODAudioPropagationComponent>(TEXT("FMODAudioPropagationComp"));
    this->LockpickArea = CreateDefaultSubobject<USceneComponent>(TEXT("Lockpick Highlight Component"));
    this->DoorArea = CreateDefaultSubobject<USceneComponent>(TEXT("Door Highlight Component"));
    this->C2Area = CreateDefaultSubobject<USceneComponent>(TEXT("C2 Highlight Component"));
    this->BSGArea = CreateDefaultSubobject<USceneComponent>(TEXT("BSG Highlight Component"));
    this->MirrorgunArea = CreateDefaultSubobject<USceneComponent>(TEXT("Optiwand Area Component"));
    this->WedgeArea = CreateDefaultSubobject<USceneComponent>(TEXT("Doorjam Highlight Component"));
    this->BatteringRamArea = CreateDefaultSubobject<USceneComponent>(TEXT("Ram Area Component"));
    this->DoorBlockerComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Door Blocker Component"));
    this->BreachBlocker1Component = CreateDefaultSubobject<UBoxComponent>(TEXT("Breach Blocker 1 Component"));
    this->BreachBlocker2Component = CreateDefaultSubobject<UBoxComponent>(TEXT("Breach Blocker 2 Component"));
    this->BreachBlocker3Component = CreateDefaultSubobject<UBoxComponent>(TEXT("Breach Blocker 3 Component"));
    this->bHasEverBeenOpenedBySwat = false;
    this->NavLinkProxy = nullptr;
    this->bNoSpawnTrap = false;
    this->TrapSide = EDoorTrapSide::Front;
    this->MaxOpenClose = 90.00f;
    this->OpenThreshold = 5.00f;
    this->CloseThreshold = 75.00f;
    this->IncrementAngle = 15.00f;
    this->PhysicalPushAmount = 30.00f;
    this->DriveSubDoor = nullptr;
    this->bMainSubDoor = false;
    this->bKickAlwaysFails = false;
    this->DoorKickSuccessChance = 0.90f;
    this->NumSuccessfulKicksToBreakDown = 1;
    this->C2ExplosionParticle = nullptr;
    this->bAlwaysLocked = false;
    this->bOverrideLockChance = false;
    this->LockedChance = 0.20f;
    this->bIsElectronicDoor = false;
    this->ElectronicLockChance = 0.00f;
    this->PlacedC2 = nullptr;
    this->ChunkComponents.AddDefaulted(9);
    this->bPendingSubDoorKick = false;
    this->LastDoorUser = nullptr;
    this->LastDoorDamage = EDoorDamageType::DDT_None;
    this->AttachedTrap = nullptr;
    this->AttachedWedge = nullptr;
    this->AICheckingDoor = nullptr;
    this->OpenCloseAmount = 0.00f;
    this->DoorHandlePitchAmount = 0.00f;
    this->bC2Placed = false;
    this->bSWATKnowsLockState = false;
    this->bSuspectKnowsLockState = false;
    this->bSWATKnowsTrapState = false;
    this->bSuspectKnowsTrapState = false;
    this->bTrapInFront = false;
    this->bSWATHasKeycard = false;
    this->bSuspectsHaveKeycard = false;
    this->bAlarmTriggered = false;
    this->OcclusionMultiplier = 2.00f;
    this->bClientReset = false;
    this->bLocked = false;
    this->bDoorBroken = false;
    this->bJamInProgress = false;
    this->bDoorHandlesBroken = false;


    //
    // --- Framework ---
    //
    
    // For children to be stationary or static, root needs to be static.
    this->RootComponent->SetMobility(EComponentMobility::Static);
    // Needs to be static to interact with lightmass to block light. Unmodified, is/should become moveable in game.
    this->LightBlocker->SetMobility(EComponentMobility::Static);
    // Makes meshes visible in reflection captures. Unmodified, is/should become moveable in game.
    this->DoorStatic->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk0->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk1->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk2->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk3->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk4->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk5->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk6->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk7->SetMobility(EComponentMobility::Stationary);
    this->DoorChunk8->SetMobility(EComponentMobility::Stationary);
    this->DoorHandleFront->SetMobility(EComponentMobility::Stationary);
    this->DoorHandleBack->SetMobility(EComponentMobility::Stationary);

    //Moved after mobility to be safe
    this->LightBlocker->SetupAttachment(RootScene);
    this->FMODAudioPropagationComp->SetupAttachment(RootComponent);
    this->LockpickArea->SetupAttachment(DoorStatic);
    this->DoorArea->SetupAttachment(DoorStatic);
    this->C2Area->SetupAttachment(DoorStatic);
    this->BSGArea->SetupAttachment(DoorStatic);
    this->MirrorgunArea->SetupAttachment(DoorStatic);
    this->WedgeArea->SetupAttachment(DoorStatic);
    this->BatteringRamArea->SetupAttachment(DoorStatic);
    this->DoorBlockerComponent->SetupAttachment(RootComponent);
    this->BreachBlocker1Component->SetupAttachment(RootComponent);
    this->BreachBlocker2Component->SetupAttachment(RootComponent);
    this->BreachBlocker3Component->SetupAttachment(RootComponent);
    this->DoorStatic->SetupAttachment(RootComponent);
    this->DoorHandleFront->SetupAttachment(DoorStatic);
    this->DoorHandleBack->SetupAttachment(DoorStatic);
    this->FrontMirrorPoint->SetupAttachment(MirrorgunArea);
    this->BackMirrorPoint->SetupAttachment(MirrorgunArea);
    this->DoorChunk0->SetupAttachment(RootComponent);
    this->DoorChunk1->SetupAttachment(RootComponent);
    this->DoorChunk2->SetupAttachment(RootComponent);
    this->DoorChunk3->SetupAttachment(RootComponent);
    this->DoorChunk4->SetupAttachment(RootComponent);
    this->DoorChunk5->SetupAttachment(RootComponent);
    this->DoorChunk6->SetupAttachment(RootComponent);
    this->DoorChunk7->SetupAttachment(RootComponent);
    this->DoorChunk8->SetupAttachment(RootComponent);
    this->DoorOpenInteractableComp->SetupAttachment(DoorArea);
    this->DoorSublinkOpenInteractableComp->SetupAttachment(DoorArea);
    this->DoorSublinkPushInteractableComp->SetupAttachment(DoorArea);
    this->DoorPushInteractableComp->SetupAttachment(DoorArea);
    this->DoorKickInteractableComp->SetupAttachment(DoorArea);
    this->DoorSublinkKickInteractableComp->SetupAttachment(DoorArea);
    this->LockpickInteractableComponent->SetupAttachment(LockpickArea);
    this->C2InteractableComponent->SetupAttachment(C2Area);
    this->WedgeInteractableComponent->SetupAttachment(WedgeArea);
    this->OptiwandInteractableComponent->SetupAttachment(MirrorgunArea);
    this->BSGInteractableComponent->SetupAttachment(BSGArea);
    this->BSGInteractableComponent_2->SetupAttachment(BSGArea);
    this->DoorRamInteractableComponent->SetupAttachment(BatteringRamArea);

    //Framework
    this->DoorStatic->SetCanEverAffectNavigation(false);
    this->DoorChunk0->SetCanEverAffectNavigation(false);
    this->DoorChunk1->SetCanEverAffectNavigation(false);
    this->DoorChunk2->SetCanEverAffectNavigation(false);
    this->DoorChunk3->SetCanEverAffectNavigation(false);
    this->DoorChunk4->SetCanEverAffectNavigation(false);
    this->DoorChunk5->SetCanEverAffectNavigation(false);
    this->DoorChunk6->SetCanEverAffectNavigation(false);
    this->DoorChunk7->SetCanEverAffectNavigation(false);
    this->DoorChunk8->SetCanEverAffectNavigation(false);
    this->DoorHandleFront->SetCanEverAffectNavigation(false);
    this->DoorHandleBack->SetCanEverAffectNavigation(false);


  #if WITH_EDITORONLY_DATA

    this->LightBlockerBounds = CreateEditorOnlyDefaultSubobject<UBoxComponent>(TEXT("Light Blocker Bounds"));
    this->LightBlockerBounds->SetupAttachment(LightBlocker);
    this->LightBlockerBounds->SetBoxExtent(FVector(50.0f, 50.0f, 50.0f));
    this->LightBlockerBounds->ShapeColor = FColor(0, 0, 0, 255);
    this->LightBlockerBounds->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->IgnoredForLightBlocker.Add(FName("Doorway"));
    this->IgnoredForLightBlocker.Add(FName("Gas_Metal_01"));
    this->IgnoredForLightBlocker.Add(FName("Port_Chaindoor"));
    this->IgnoredForLightBlocker.Add(FName("Port_Jaildoor"));
    this->IgnoredForLightBlocker.Add(FName("Valley_Metal_Gate_01"));
    this->IgnoredForLightBlocker.Add(FName("Valley_Wood_02"));

    this->Path = CreateEditorOnlyDefaultSubobject<USplineComponent>(TEXT("Path"));
    this->Path->SetupAttachment(RootComponent);
    this->Path->SetVisibility(false);

    bLightBlockerActive = true;
    bLightBlockerBoundsVisible = true;
    bIgnoreForLookAt = false;
    bDoorBlockerEnabled = true;
    TraceOffset = FVector(0.0f);
    TraceOffsetPreview = FVector(0.0f, 65.0f, 114.0f);
    bSelected = false;
    bInteractionPromptVisiblity = false;
    bAlwaysShowDebug = false;
    ClearPointDebugFilter = -1;


 #endif // WITH_EDITORONLY_DATA
    
    this->Doorway->SetRelativeTransform(FTransform( FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 65.0f, 115.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->Doorway->SetBoxExtent(FVector(10.0f, 65.0f, 114.0f));
    this->Doorway->SetLineThickness(0.5f);
    this->Doorway->ShapeColor = FColor(255, 220, 0, 255);

    this->LightBlocker->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, 115.0f), FVector(0.107f, 1.236f, 2.300f)));
    this->LightBlocker->bHiddenInGame = true;
    this->LightBlocker->SetVisibility(false);
    this->LightBlocker->SetCastShadow(false);
    this->LightBlocker->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->LightBlocker->SetStaticMesh(
        LoadObject<UStaticMesh>(NULL, TEXT("/Game/ThirdParty/Geometry/Meshes/1M_Cube.1M_Cube")));
    this->LightBlocker->SetMaterial(
        0,
        LoadObject<UMaterialInterface>(NULL, TEXT("/Game/Mods/Tools/Assets/MM_LightBlockTemplate.MM_LightBlockTemplate")));
    
    this->FMODAudioPropagationComp->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, 130.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->FMODAudioPropagationComp->SetVisibility(false, true);
    this->DoorBlockerComponent->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, 30.0f), FVector(0.15f, 2.0f, 1.0f)));
    this->DoorBlockerComponent->SetBoxExtent(FVector(32.0f, 33.0f, 64.0f));
    this->DoorBlockerComponent->SetCollisionProfileName("Volume");
    this->DoorBlockerComponent->SetCollisionResponseToChannel(ECC_GameTraceChannel5, ECR_Ignore);
    this->DoorBlockerComponent->SetCollisionResponseToChannel(ECC_Visibility, ECR_Ignore);
    this->DoorBlockerComponent->SetLineThickness(1.0f);
    this->DoorBlockerComponent->ShapeColor = FColor(255, 50, 50, 255);

    this->DoorBlockerComponent->bNavigationRelevant = true;
    this->DoorBlockerComponent->bDynamicObstacle = true;
    this->DoorBlockerComponent->SetAreaClassOverride(UNavArea_Null::StaticClass());
    this->DoorBlockerComponent->SetVisibility(true);
    this->DoorBlockerComponent->SetHiddenInGame(true);
    this->DoorBlockerComponent->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    this->DoorBlockerComponent->SetCanEverAffectNavigation(true);
    this->DoorBlockerComponent->SetupAttachment(RootComponent);

    this->DoorStatic->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f)));
    // MirrorgunArea
    this->MirrorgunArea->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, 15.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->FrontMirrorPoint->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(10.0f, 0.0f, -10.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->BackMirrorPoint->SetRelativeTransform(FTransform(FRotator(0.0f, 180.0f, 0.0f), FVector(-10.0f, 0.0f, -10.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->OptiwandInteractableComponent->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, -10.0f), FVector(1.0f, 1.0f, 1.0f)));
    // DoorArea
    this->DoorArea->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, 160.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->DoorOpenInteractableComp->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->DoorSublinkOpenInteractableComp->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, -10.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->DoorSublinkPushInteractableComp->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, -35.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->DoorPushInteractableComp->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 54.0f, -60.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->DoorKickInteractableComp->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, -80.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->DoorSublinkPushInteractableComp->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, -80.0f), FVector(1.0f, 1.0f, 1.0f)));
    // Lockpick Area
    this->LockpickArea->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 114.0f, 113.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->LockpickInteractableComponent->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f)));
    // C2 Area
    this->C2Area->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 114.0f, 170.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->C2InteractableComponent->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f)));
    // Wedge Area/Door Jam
    this->WedgeArea->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 110.0f, 15.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->WedgeInteractableComponent->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, -10.0f), FVector(1.0f, 1.0f, 1.0f)));
    // BSG Breaching ShotGun
    this->BSGArea->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 3.0f, 180.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->BSGInteractableComponent->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->BSGInteractableComponent_2->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, -120.0f), FVector(1.0f, 1.0f, 1.0f)));
    // Battering Ram Area
    this->BatteringRamArea->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 60.0f, 115.0f), FVector(1.0f, 1.0f, 1.0f)));
    this->DoorRamInteractableComponent->SetRelativeTransform(FTransform(FRotator(0.0f, 0.0f, 0.0f), FVector(0.0f, 30.0, -35.0f), FVector(1.0f, 1.0f, 1.0f)));

    this->BreachBlocker1Component->SetVisibility(false);
    this->BreachBlocker2Component->SetVisibility(false);
    this->BreachBlocker3Component->SetVisibility(false);
    this->BreachBlocker1Component->bDrawOnlyIfSelected = true;
    this->BreachBlocker2Component->bDrawOnlyIfSelected = true;
    this->BreachBlocker3Component->bDrawOnlyIfSelected = true;
    this->BreachBlocker1Component->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->BreachBlocker2Component->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->BreachBlocker3Component->SetCollisionProfileName(FName(TEXT("NoCollision")));

    this->FrontMirrorPoint->SetVisibility(false);
    this->FrontMirrorPoint->ArrowColor = (FColor(0, 255, 0, 255));
    this->FrontMirrorPoint->ArrowLength = (40.0f);
    this->FrontMirrorPoint->ArrowSize = (0.330f);
    this->BackMirrorPoint->SetVisibility(false);
    this->BackMirrorPoint->ArrowLength = (40.0f);
    this->BackMirrorPoint->ArrowSize = (0.330f);
    this->BackMirrorPoint->ArrowColor = (FColor(255, 0, 255, 255));

    this->MaxFrontLeftClearThreshold = FVector2D(-0.250f, 0.500f);
    this->MaxFrontRightClearThreshold = FVector2D(-0.250f, 0.500f);
    this->MaxBackLeftClearThreshold = FVector2D(-0.250f, 0.500f);
    this->MaxBackRightClearThreshold = FVector2D(-0.250f, 0.500f);

#if WITH_EDITORONLY_DATA // Framework
    // ---- Editor Only Preview Debug Components ----
    
    // Clear Point Index Sheets Textures
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureA(TEXT("/Game/Mods/Tools/Assets/T_Clear"));
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureB(TEXT("/Game/Mods/Tools/Assets/T_Clear_Sheet_B"));
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureC(TEXT("/Game/Mods/Tools/Assets/T_Clear_Sheet_C"));
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureD(TEXT("/Game/Mods/Tools/Assets/T_Clear_Sheet_D"));
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureG(TEXT("/Game/Mods/Tools/Assets/T_Clear_Sheet_Grey"));

    if (TextureA.Succeeded()) ClearSheetTextures.Add(TextureA.Object);
    if (TextureB.Succeeded()) ClearSheetTextures.Add(TextureB.Object);
    if (TextureC.Succeeded()) ClearSheetTextures.Add(TextureC.Object);
    if (TextureD.Succeeded()) ClearSheetTextures.Add(TextureD.Object);
    if (TextureG.Succeeded()) ClearSheetTextures.Add(TextureG.Object);
    
    // Clear Point Directions Textures
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureNullBlue(TEXT("/Game/Mods/Tools/Assets/T_Null_Blue"));
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureDirRight(TEXT("/Game/Mods/Tools/Assets/T_Arrow_Right"));
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureDirForward(TEXT("/Game/Mods/Tools/Assets/T_Arrow_Forward"));

    if (TextureNullBlue.Succeeded()) ClearDirectionTextures.Add(TextureNullBlue.Object);
    if (TextureDirRight.Succeeded()) ClearDirectionTextures.Add(TextureDirRight.Object);
    if (TextureDirForward.Succeeded()) ClearDirectionTextures.Add(TextureDirForward.Object);

    // Clear Point Visibility "Eye"
    static ConstructorHelpers::FObjectFinder<UTexture2D> TextureFinder(TEXT("/Engine/EditorMaterials/MAT_Groups_Visibility"));

    if (TextureFinder.Succeeded())
    {
        ClearVisibilityTexture = TextureFinder.Object;
    }

    // Room Position Sprites
    this->EditorRoomFrontSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorRoomFrontSprite"));
    this->EditorRoomBackSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorRoomBackSprite"));
    this->EditorRoomFrontSprite->SetupAttachment(Doorway);
    this->EditorRoomBackSprite->SetupAttachment(Doorway);
    this->EditorRoomFrontSprite->SetRelativeLocation(FVector(40.0f, 0.0f, 0.0f));
    this->EditorRoomBackSprite->SetRelativeLocation(FVector(-40.0f, 0.0f, 0.0f));
    this->EditorRoomFrontSprite->SetRelativeScale3D(FVector(0.18f));
    this->EditorRoomBackSprite->SetRelativeScale3D(FVector(0.18f));
    this->EditorRoomFrontSprite->bIsScreenSizeScaled = false;
    this->EditorRoomBackSprite->bIsScreenSizeScaled = false;
    static ConstructorHelpers::FObjectFinder<UTexture2D> RoomTextureFinder(TEXT("/Game/ReadyOrNot/UI/Elements/centerfed.centerfed"));

    if (RoomTextureFinder.Succeeded())
    {
        EditorRoomFrontSprite->SetSprite(RoomTextureFinder.Object);
        EditorRoomBackSprite->SetSprite(RoomTextureFinder.Object);
    }

    // Front/Back Threat Arrows
    this->EditorFrontThreatArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorFrontThreatArrow"));
    this->EditorFrontThreatArrow->SetupAttachment(RootComponent);
    this->EditorFrontThreatArrow->SetArrowSize(0.5f);
    this->EditorFrontThreatArrow->SetArrowColor(FColor(15, 255, 0, 255));
   
    this->EditorBackThreatArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorBackThreatArrow"));
    this->EditorBackThreatArrow->SetupAttachment(RootComponent);
    this->EditorBackThreatArrow->SetArrowSize(0.5f);
    this->EditorBackThreatArrow->SetArrowColor(FColor(255, 0, 0, 255));

    // Side Texts
    EditorTextFrontLeft = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("EditorTextFrontLeft"));
    this->EditorTextFrontLeft->SetupAttachment(Doorway);
    EditorTextFrontRight = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("EditorTextFrontRight"));
    this->EditorTextFrontRight->SetupAttachment(Doorway);
    EditorTextBackLeft = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("EditorTextBackLeft"));
    this->EditorTextBackLeft->SetupAttachment(Doorway);
    EditorTextBackRight = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("EditorTextBackRight"));
    this->EditorTextBackRight->SetupAttachment(Doorway);
    //
    this->EditorTextFrontLeft->SetRelativeLocation(FVector(30.64f, -68.89f, -30.0f));
    this->EditorTextFrontLeft->SetRelativeRotation(FQuat::MakeFromRotator(FRotator(0.0f, 40.0f, 0.0f)));
    this->EditorTextFrontRight->SetRelativeLocation(FVector(33.15f, 61.73f, -30.0f));
    this->EditorTextFrontRight->SetRelativeRotation(FQuat::MakeFromRotator(FRotator(0.0f, -40.0f, 0.0f)));
    //
    this->EditorTextBackLeft->SetRelativeLocation(FVector(-29.64f, -71.49f, -30.0f));
    this->EditorTextBackLeft->SetRelativeRotation(FQuat::MakeFromRotator(FRotator(0.0f, 140.0f, 0.0f)));
    this->EditorTextBackRight->SetRelativeLocation(FVector(-35.54f, 70.63f, -30.0f));
    this->EditorTextBackRight->SetRelativeRotation(FQuat::MakeFromRotator(FRotator(0.0f, -140.0f, 0.0f)));
    //
    this->EditorTextFrontLeft->SetText(FText::FromString("|-Front\r\n   Left"));
    this->EditorTextFrontRight->SetText(FText::FromString("Front-| \r\nRight     "));
    this->EditorTextBackLeft->SetText(FText::FromString("Back -|\r\nLeft     "));
    this->EditorTextBackRight->SetText(FText::FromString("|-Back\r\n   Right"));
    //
    this->EditorTextFrontLeft->SetHorizontalAlignment(EHorizTextAligment::EHTA_Left);
    this->EditorTextFrontRight->SetHorizontalAlignment(EHorizTextAligment::EHTA_Right);
    this->EditorTextBackLeft->SetHorizontalAlignment(EHorizTextAligment::EHTA_Right);
    this->EditorTextBackRight->SetHorizontalAlignment(EHorizTextAligment::EHTA_Left);
    //
    this->EditorTextFrontLeft->SetWorldSize(14.0f);
    this->EditorTextFrontRight->SetWorldSize(14.0f);
    this->EditorTextBackLeft->SetWorldSize(14.0f);
    this->EditorTextBackRight->SetWorldSize(14.0f);
    //
    this->EditorTextFrontLeft->SetTextRenderColor(FColor(0, 14, 49, 255));
    this->EditorTextFrontRight->SetTextRenderColor(FColor(0, 14, 49, 255));
    this->EditorTextBackLeft->SetTextRenderColor(FColor(0, 14, 49, 255));
    this->EditorTextBackRight->SetTextRenderColor(FColor(0, 14, 49, 255));

    static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> MI_NoBackFace(
        TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque_NoBackFace.WorldGen_TextMaterialOpaque_NoBackFace")
    );

    if (MI_NoBackFace.Succeeded())
    {
        this->EditorTextFrontLeft->SetMaterial(0, MI_NoBackFace.Get());
        this->EditorTextFrontRight->SetMaterial(0, MI_NoBackFace.Get());
        this->EditorTextBackLeft->SetMaterial(0, MI_NoBackFace.Get());
        this->EditorTextBackRight->SetMaterial(0, MI_NoBackFace.Get());
    }
    // Doorway Text
    EditorTextDoorway = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("EditorTextDoorway"));
    this->EditorTextDoorway->SetupAttachment(Doorway);
    this->EditorTextDoorway->SetText(FText::FromString("Doorway"));
    this->EditorTextDoorway->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->EditorTextDoorway->SetTextRenderColor(FColor(255, 220, 0));
    this->EditorTextDoorway->SetVisibility(false);
    this->EditorTextDoorway->SetHiddenInGame(true);


#endif // WITH_EDITORONLY_DATA
}

void ADoor::PostRegisterAllComponents()
{
    Super::PostRegisterAllComponents();

    UpdateDoorNavBlocker();
}

#if WITH_EDITOR

void ADoor::UpdateTraceOffsetPreview()
{
    TraceOffsetPreview = TraceOffset + Doorway->GetRelativeLocation();
}

#endif // WITH_EDITORONLY_DATA

void ADoor::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    //Your Logic Here

    // Set to default datatable if null
    if (!TypeOfDoor.DataTable)
    {
        FString DataTablePath = TEXT("/Game/Blueprints/DataTables/DoorDataTable.DoorDataTable");
        FName RowName = TEXT("Hospital_Door_01_Right");

        // Load the DataTable using StaticLoadObject
        UDataTable* DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(), nullptr, *DataTablePath));
        if (DataTable)
        {
            TypeOfDoor.DataTable = DataTable;
            TypeOfDoor.RowName = RowName;
        }
    }

    UpdateTraceOffsetPreview();
    LightBlockerBounds->SetVisibility(bLightBlockerBoundsVisible && bLightBlockerActive);
    FMODAudioPropagationComp->GetSpriteComponent()->SetVisibility(false);

    // Door DataTableRow loading and setters
    if (TypeOfDoor.DataTable && TypeOfDoor.DataTable->FindRow<FDoorData>(TypeOfDoor.RowName, TEXT("Check")) != nullptr)
    {
        // Door Body
        if (TypeOfDoor.RowName.IsEqual("Doorway"))
        {
            // Doorway
            ChunkComponents.Empty();
            LightBlocker->SetVisibility(false);
            LightBlocker->SetCastShadow(false);
            bHasFrame = false;
            EditorTextDoorway->SetVisibility(true);

            // Hide Chunks and Static
            for (UDestructibleDoorChunkComponent* DoorChunk : GetDoorChunks())
            {
                DoorChunk->SetStaticMesh(nullptr);
                DoorChunk->SetVisibility(false);
            }
            DoorStatic->SetStaticMesh(nullptr);
            DoorStatic->SetVisibility(false);
            DoorHandleFront->SetStaticMesh(nullptr);
            DoorHandleFront->SetVisibility(false);
            DoorHandleBack->SetStaticMesh(nullptr);
            DoorHandleBack->SetVisibility(false);
            LightBlocker->SetVisibility(false);
            LightBlocker->SetCastShadow(false);
            LightBlockerBounds->SetVisibility(false);
        }
        else
        {
            FDoorData* DoorRow = TypeOfDoor.DataTable->FindRow<FDoorData>(TypeOfDoor.RowName, TEXT("Get"));
            EditorTextDoorway->SetVisibility(false);

            const bool bLightIgnored = !IgnoredForLightBlocker.Contains(TypeOfDoor.RowName);
            LightBlocker->SetVisibility(bLightBlockerActive && bLightIgnored);
            LightBlocker->SetCastShadow(bLightBlockerActive && bLightIgnored);
            LightBlockerBounds->SetVisibility(bLightBlockerBoundsVisible && bLightBlockerActive && bLightIgnored);
            bHasFrame = bLightIgnored;

            if (!DoorRow->bIsDestructible)
            {
                // Static (not destructible)
                ChunkComponents.Empty();

                UStaticMesh* LoadedMesh = DoorRow->DoorMesh.IsValid()
                    ? DoorRow->DoorMesh.Get()
                    : DoorRow->DoorMesh.LoadSynchronous();

                const bool bHasMesh = (LoadedMesh != nullptr);
                DoorStatic->SetStaticMesh(bHasMesh ? LoadedMesh : nullptr);
                DoorStatic->SetVisibility(bHasMesh);

                for (UDestructibleDoorChunkComponent* Chunk : GetDoorChunks())
                {
                    Chunk->SetStaticMesh(nullptr);
                    Chunk->SetVisibility(false);
                }
            }
            else
            {
                // Destructible
                ChunkComponents = GetDoorChunks();
                DoorStatic->SetStaticMesh(nullptr);
                DoorStatic->SetVisibility(false);

                for (int32 i = 0; i < ChunkComponents.Num(); ++i)
                {
                    UDestructibleDoorChunkComponent* Chunk = ChunkComponents[i];

                    if (!Chunk)
                        continue;

                    const bool bValidRow = DoorRow->DestructibleChunks.IsValidIndex(i);
                    if (bValidRow)
                    {
                        const FDoorChunkData ChunkData = DoorRow->DestructibleChunks[i];

                        //Not sure if these private properties need to be set, or if begin play does it.
                        Chunk->bIsHinge = ChunkData.bIsHinge;
                        Chunk->bIsDoorHandle = ChunkData.bIsDoorHandleChunk;
                        Chunk->bCannotKickIfDestroyed = ChunkData.bCannotKickIfDestroyed;

                        UStaticMesh* Mesh = ChunkData.Mesh.LoadSynchronous();
                        Chunk->SetStaticMesh(Mesh);
                        Chunk->SetVisibility(Mesh != nullptr);
                    }
                    else
                    {
                        Chunk->SetStaticMesh(nullptr);
                        Chunk->SetVisibility(false);
                    }
                }
            
            }
            // Door Handles
            if (DoorRow->bDoorHandleFront || DoorRow->bDoorHandleBack)
            {
                // Load mesh once (sync load if not already valid)
                UStaticMesh* LoadedMesh = DoorRow->DoorHandle.IsValid()
                    ? DoorRow->DoorHandle.Get()
                    : DoorRow->DoorHandle.LoadSynchronous();

                auto SetHandle = [](UStaticMeshComponent* Handle, bool bHandleEnable, UStaticMesh* Mesh, const FTransform& RelativeTransform)
                    {
                        Handle->SetStaticMesh(bHandleEnable&& Mesh ? Mesh : nullptr);
                        Handle->SetVisibility(bHandleEnable&& Mesh);
                        if (bHandleEnable && Mesh)
                        {
                            Handle->SetRelativeTransform(RelativeTransform);
                        }
                    };

                SetHandle(DoorHandleFront, DoorRow->bDoorHandleFront, LoadedMesh, DoorRow->DoorHandleFrontRelativeTransform);
                SetHandle(DoorHandleBack, DoorRow->bDoorHandleBack, LoadedMesh, DoorRow->DoorHandleBackRelativeTransform);
            }
            else
            {
                DoorHandleFront->SetStaticMesh(nullptr);
                DoorHandleBack->SetStaticMesh(nullptr);
                DoorHandleFront->SetVisibility(false);
                DoorHandleBack->SetVisibility(false);
            }

        }
        

    }

    


    // Selected Debug Components
    if (bSelected)
    {
        // Clear Point Arrays Debug Vis
        UpdateClearPointVisulizations(0);
        UpdateClearPointVisulizations(1);
        UpdateClearPointVisulizations(2);
        UpdateClearPointVisulizations(3);

        // Stackup Actor Arrows
        UpdateStackUpArrows(0);
        UpdateStackUpArrows(1);
        UpdateStackUpArrows(2);
        UpdateStackUpArrows(3);

        // Room Position "Disabled" Stackup Actors
        /*{
            const TMap<EDoorRoomPosition, TArray<AStackUpActor*>*> RoomPositionStackupsFront =
            {
                { EDoorRoomPosition::CornerLeft, &FrontLeftStackUpPoints },
                { EDoorRoomPosition::CornerRight, &FrontRightStackUpPoints },
                { EDoorRoomPosition::HallwayLeft, &FrontLeftStackUpPoints },
                { EDoorRoomPosition::HallwayRight, &FrontRightStackUpPoints },
            };

            const TMap<EDoorRoomPosition, TArray<AStackUpActor*>*> RoomPositionStackupsBack =
            {
                { EDoorRoomPosition::CornerLeft, &BackLeftStackUpPoints },
                { EDoorRoomPosition::CornerRight, &BackRightStackUpPoints },
                { EDoorRoomPosition::HallwayLeft, &BackLeftStackUpPoints },
                { EDoorRoomPosition::HallwayRight, &BackRightStackUpPoints },
            };

            if (FrontRoomPosition != EDoorRoomPosition::Center && FrontRoomPosition != EDoorRoomPosition::Hallway)
            {
                int32 i = 0;
                for (AStackUpActor* Stackup : *RoomPositionStackupsFront[FrontRoomPosition])
                {
                    if (Stackup)
                    {
                        FName IndexCompName = *FString::Printf(TEXT("Front_RoomPosBillboard_%s"), *FString::FromInt(i));
                        UBillboardComponent* NewRoomBillboard = NewObject<UBillboardComponent>(this, IndexCompName);

                        NewRoomBillboard->CreationMethod = EComponentCreationMethod::UserConstructionScript;
                        NewRoomBillboard->RegisterComponent();
                        NewRoomBillboard->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
                        NewRoomBillboard->SetHiddenInGame(true);
                        NewRoomBillboard->bIsEditorOnly = true;

                        FVector Loc = GetActorTransform().InverseTransformPosition(Stackup->GetTargetLocation());
                        NewRoomBillboard->SetRelativeLocation(Loc + FVector(0.0f, 0.0f, 30.0f));
                        NewRoomBillboard->SetRelativeScale3D(FVector(0.3f));
                        NewRoomBillboard->SetVisibility(true);

                        UTexture2D* ErrorSpriteTexture = LoadObject<UTexture2D>(nullptr, TEXT("/Game/Mods/Tools/Assets/T_Null.T_Null"));
                        if (ErrorSpriteTexture && NewRoomBillboard)
                        {
                            NewRoomBillboard->SetSprite(ErrorSpriteTexture);
                        }
                    }
                    i++;
                }
            }

            if (BackRoomPosition != EDoorRoomPosition::Center && BackRoomPosition != EDoorRoomPosition::Hallway)
            {
                int32 i = 0;
                for (AStackUpActor* Stackup : *RoomPositionStackupsBack[BackRoomPosition])
                {
                    if (Stackup)
                    {
                        FName IndexCompName = *FString::Printf(TEXT("Back_RoomPosBillboard_%s"), *FString::FromInt(i));
                        UBillboardComponent* NewRoomBillboard = NewObject<UBillboardComponent>(this, IndexCompName);

                        NewRoomBillboard->CreationMethod = EComponentCreationMethod::UserConstructionScript;
                        NewRoomBillboard->RegisterComponent();
                        NewRoomBillboard->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
                        NewRoomBillboard->SetHiddenInGame(true);
                        NewRoomBillboard->bIsEditorOnly = true;

                        FVector Loc = GetActorTransform().InverseTransformPosition(Stackup->GetTargetLocation());
                        NewRoomBillboard->SetRelativeLocation(Loc + FVector(0.0f, 0.0f, 30.0f));
                        NewRoomBillboard->SetRelativeScale3D(FVector(0.3f));
                        NewRoomBillboard->SetVisibility(true);

                        UTexture2D* ErrorSpriteTexture = LoadObject<UTexture2D>(nullptr, TEXT("/Game/Mods/Tools/Assets/T_Null.T_Null"));
                        if (ErrorSpriteTexture && NewRoomBillboard)
                        {
                            NewRoomBillboard->SetSprite(ErrorSpriteTexture);
                        } 
                    }
                    i++;
                }
            }

        }*/
    }

    // Side Texts if bSelected
    if (EditorTextFrontLeft && EditorTextFrontRight && EditorTextBackLeft && EditorTextBackRight)
    {
        EditorTextFrontLeft->SetVisibility(bSelected);
        EditorTextFrontRight->SetVisibility(bSelected);
        EditorTextBackLeft->SetVisibility(bSelected);
        EditorTextBackRight->SetVisibility(bSelected);

        const FColor DefaultTextColor, SubDoorTextColor = FColor(0, 14, 49, 255), FColor(42, 0, 49, 255);
        const bool ChosenColor = IsValid(DriveSubDoor) && !bMainSubDoor;
        EditorTextFrontLeft->SetTextRenderColor(ChosenColor ? DefaultTextColor : SubDoorTextColor);
    }

    // Main Threat Arrows - always show to catch misconfigure
    if (EditorFrontThreatArrow && EditorBackThreatArrow)
    {
        FVector PosDoorway = Doorway->GetRelativeLocation();

        EditorFrontThreatArrow->SetVisibility(IsValid(FrontThreat));
        if (FrontThreat)
        {
            FVector PosFront = GetActorTransform().InverseTransformPosition(FrontThreat->GetActorLocation());
            FQuat Rot = UKismetMathLibrary::FindLookAtRotation(PosDoorway, PosFront).Quaternion();

            EditorFrontThreatArrow->SetRelativeLocation(PosDoorway);
            EditorFrontThreatArrow->SetRelativeRotation(Rot);

            float Length = FVector::Distance(PosFront, PosDoorway) * 2.0f;
            EditorFrontThreatArrow->SetArrowLength(Length);
        }

        EditorBackThreatArrow->SetVisibility(IsValid(BackThreat));
        if (BackThreat)
        {
            FVector PosBack = GetActorTransform().InverseTransformPosition(BackThreat->GetActorLocation());
            FQuat Rot = UKismetMathLibrary::FindLookAtRotation(PosDoorway, PosBack).Quaternion();

            EditorBackThreatArrow->SetRelativeLocation(PosDoorway);
            EditorBackThreatArrow->SetRelativeRotation(Rot);

            float Length = FVector::Distance(PosBack, PosDoorway) * 2.0f;
            EditorBackThreatArrow->SetArrowLength(Length);
        }
    }

    // Room Sprite Image Updates
    if (EditorRoomFrontSprite && EditorRoomBackSprite)
    {
        const TMap<EDoorRoomPosition, FString> SpriteDoorRoomPosition =
        {
            { EDoorRoomPosition::Center, TEXT("/Game/ReadyOrNot/UI/Elements/centerfed") },
            { EDoorRoomPosition::CornerLeft, TEXT("/Game/ReadyOrNot/UI/Elements/cornerleft") },
            { EDoorRoomPosition::CornerRight, TEXT("/Game/ReadyOrNot/UI/Elements/cornerright") },
            { EDoorRoomPosition::Hallway, TEXT("/Game/ReadyOrNot/UI/Elements/hallway") },
            { EDoorRoomPosition::HallwayLeft, TEXT("/Game/ReadyOrNot/UI/Elements/hallwayleft") },
            { EDoorRoomPosition::HallwayRight, TEXT("/Game/ReadyOrNot/UI/Elements/hallwayright") },
        };

        /* Icon above Front threat uses BackRoomPosition */
        UTexture2D* TextureRoomPositionFront = LoadObject<UTexture2D>(nullptr, *SpriteDoorRoomPosition[BackRoomPosition]);
        if (TextureRoomPositionFront && EditorRoomFrontSprite)
        {
            EditorRoomFrontSprite->SetSprite(TextureRoomPositionFront);
        }

        /* Icon above Back threat uses FrontRoomPosition */
        UTexture2D* TextureRoomPositionBack = LoadObject<UTexture2D>(nullptr, *SpriteDoorRoomPosition[FrontRoomPosition]);
        if (TextureRoomPositionBack && EditorRoomBackSprite)
        {
            EditorRoomBackSprite->SetSprite(TextureRoomPositionBack);
        }
    }

    // Door Blockers
    DoorBlockerComponent->SetVisibility(bDoorBlockerEnabled);
    //DoorBlockerComponent->SetCollisionProfileName(bDoorBlockerEnabled ? FName("BlockAll") : FName("NoCollision"));
    //DoorBlockerComponent->SetCanEverAffectNavigation(bDoorBlockerEnabled);
    DoorBlockerComponent->SetCollisionProfileName("Volume");
    DoorBlockerComponent->SetCollisionResponseToChannel(ECC_GameTraceChannel5, ECR_Ignore);
    DoorBlockerComponent->SetCollisionResponseToChannel(ECC_Visibility, ECR_Ignore);
    DoorBlockerComponent->bNavigationRelevant = true;
    DoorBlockerComponent->bDynamicObstacle = true;
    DoorBlockerComponent->SetAreaClassOverride(UNavArea_Null::StaticClass());
    DoorBlockerComponent->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    DoorBlockerComponent->SetCanEverAffectNavigation(bDoorBlockerEnabled);
    DoorBlockerComponent->SetupAttachment(RootComponent);

    // Interaction Visibility
    TArray<USceneComponent*> Children;
    DoorStatic->GetChildrenComponents(true, Children);

    for (USceneComponent* Child : Children)
    {
        if (UInteractableComponent* Interactible = Cast<UInteractableComponent>(Child))
        {
            Interactible->SetVisibility(bInteractionPromptVisiblity, true);
        }
    }

    // Also set mirror point arrow visibility

    FrontMirrorPoint->SetVisibility(bInteractionPromptVisiblity);
    BackMirrorPoint->SetVisibility(bInteractionPromptVisiblity);

}

#if WITH_EDITOR

void ADoor::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
    Super::PostEditChangeProperty(PropertyChangedEvent);

    // Do this after construction so that BoxExtents are initilized.
    UpdateTraceOffsetPreview();

}

void ADoor::UpdateDoorNavBlocker()
{
    const FVector DoorwayExtent = Doorway->GetScaledBoxExtent();
    const FVector BlockingScale = DoorBlockerComponent->GetRelativeScale3D();
    const FVector BlockingExtent = FVector(32.0f, DoorwayExtent.Y / BlockingScale.Y + 2.0f, DoorwayExtent.Z - 50.0f);
    DoorBlockerComponent->SetBoxExtent(BlockingExtent);
    DoorBlockerComponent->SetRelativeLocation(Doorway->GetRelativeLocation());
    DoorBlockerComponent->AddLocalOffset(FVector(0.0f, 0.0f, -85.0f));
}

void ADoor::UpdateStackUpArrows(const int ArrayToUpdate)
{
    const TArray<TArray<AStackUpActor*>*> StackUpActorsGroup = {
        &FrontLeftStackUpPoints,
        &FrontRightStackUpPoints,
        &BackLeftStackUpPoints,
        &BackRightStackUpPoints
    };
    TArray<AStackUpActor*> StackUpActors = (*StackUpActorsGroup[ArrayToUpdate]);

    const TArray<FInt32Vector4> ArrowColors = {
        FInt32Vector4(164, 255, 187, 255),
        FInt32Vector4(251, 155, 187, 255),
        FInt32Vector4(251, 219, 160, 255),
        FInt32Vector4(190, 190, 252, 255)
    };
    FInt32Vector4 ColorBase = ArrowColors[ArrayToUpdate];
    
    const TArray<FString> Prefix = {
        FString("FL"),
        FString("FR"),
        FString("BL"),
        FString("BR")
    };

    const TArray<FVector> Offsets = {
        FVector(0.0f, 0.0f, 50.0f) ,
        FVector(0.0f, 0.0f, 80.0f),
        FVector(0.0f, 0.0f, 50.0f),
        FVector(0.0f, 0.0f, 80.0f)
    };

    for (int32 i = 0; i < StackUpActors.Num(); ++i)
    {
        // Stackup Actors Arrow Indicators
        if (StackUpActors[i])
        {
            FName ArrowCompName = *FString::Printf(TEXT("%s_StackupArrow_%s"), *Prefix[ArrayToUpdate], *FString::FromInt(i));
            UArrowComponent* NewArrow = NewObject<UArrowComponent>(this, ArrowCompName);

            NewArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            NewArrow->RegisterComponent();
            NewArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            NewArrow->SetHiddenInGame(true);
            NewArrow->bIsEditorOnly = true;
            NewArrow->SetVisibility(true);

            FVector PosStack = GetActorTransform().InverseTransformPosition(StackUpActors[i]->GetActorLocation());

            NewArrow->SetRelativeLocation(PosStack + Offsets[ArrayToUpdate]);
            NewArrow->SetRelativeRotation(FQuat::MakeFromRotator(FRotator(-90.0f, 0.0f, 0.0f)));

            int8 index = StackUpActors[i]->Depth;

            FColor Color;
            Color.R = ColorBase.X * (1.0f - index * 0.18f);
            Color.G = ColorBase.Y * (1.0f - index * 0.18f);
            Color.B = ColorBase.Z * (1.0f - index * 0.18f);
            Color.A = ColorBase.W;

            NewArrow->SetArrowFColor(Color);
            NewArrow->SetArrowLength(20.0f);
        }

    }
}

// Get Door Chunks Helper
TArray<UDestructibleDoorChunkComponent*> ADoor::GetDoorChunks() const
{
    TArray<UDestructibleDoorChunkComponent*> Chunks = {
        DoorChunk0,
        DoorChunk1,
        DoorChunk2,
        DoorChunk3,
        DoorChunk4,
        DoorChunk5,
        DoorChunk6,
        DoorChunk7,
        DoorChunk8
    };

    return Chunks;
}

void ADoor::UpdateClearPointVisulizations(const int ArrayToUpdate)
{
    TArray<TArray<FClearPoint>*> ClearPointsGroup = {
        &FrontLeftClearPoints,
        &FrontRightClearPoints,
        &BackLeftClearPoints,
        &BackRightClearPoints
    };

    TArray<FClearPoint>& ClearPoints = *ClearPointsGroup[ArrayToUpdate];

    const TArray<FString> Prefix = {
        FString("FL"),
        FString("FR"),
        FString("BL"),
        FString("BR")
    };

    const TArray<FColor> ArrowColors = {
        FColor(164, 255, 187, 255),
        FColor(251, 155, 187, 255),
        FColor(251, 219, 160, 255),
        FColor(190, 190, 252, 255),
    };

    // Sprite UV coords
    const int32 MaxIndex = 5;
    const int32 SpriteRes = 192;
    TArray<int32> SpriteXArray;
    TArray<int32> SpriteYArray;
    for (int32 i = 0; i < MaxIndex + 1; ++i)
    {
        for (int32 j = 0; j < MaxIndex + 1; ++j)
        {
            SpriteXArray.Add(SpriteRes * j);
            SpriteYArray.Add(SpriteRes * i);
        }
    }
    
    // Pick sprite sheet based on ArrayToUpdate and if debug filter is enabled
    UTexture2D* IndexSprite = nullptr;

    if (ClearSheetTextures.Num() > 3 && ClearPointDebugFilter == -1 || ClearPointDebugFilter == ArrayToUpdate)
    {
        IndexSprite = ClearSheetTextures[ArrayToUpdate];
    }
    else
    {
        IndexSprite = ClearSheetTextures[4];
    }

    // Loop create clear point sprites and arrows etc
    for (int32 i = 0; i < ClearPoints.Num(); ++i)
    {
        // Main index sprites
        {
            FName IndexCompName = *FString::Printf(TEXT("%s_IndexBillboard_%s"), *Prefix[ArrayToUpdate], *FString::FromInt(i));
            UBillboardComponent* NewIndexBillboard = NewObject<UBillboardComponent>(this, IndexCompName);

            NewIndexBillboard->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            NewIndexBillboard->RegisterComponent();
            NewIndexBillboard->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            NewIndexBillboard->SetHiddenInGame(true);
            NewIndexBillboard->bIsEditorOnly = true;
            NewIndexBillboard->SetRelativeLocation(ClearPoints[i].Location_Relative);
            NewIndexBillboard->SetRelativeScale3D(FVector(0.25f));
            NewIndexBillboard->SetVisibility(true);

            int8 iStage = 0;
            if (ClearPoints.IsValidIndex(0))
            {
                iStage = FMath::Clamp(static_cast<int8>(ClearPoints[i].Stage), 0, (MaxIndex + 1) * (MaxIndex + 1) - 1);
            }

            if (IndexSprite) {
                NewIndexBillboard->SetSpriteAndUV(IndexSprite, SpriteXArray[iStage], SpriteRes, SpriteYArray[iStage], SpriteRes);
            }
        }

        // Direction sprites
        {
            FName DirCompName = *FString::Printf(TEXT("%s_DirectionBillboard_%s"), *Prefix[ArrayToUpdate], *FString::FromInt(i));
            UBillboardComponent* NewDirBillboard = NewObject<UBillboardComponent>(this, DirCompName);

            NewDirBillboard->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            NewDirBillboard->RegisterComponent();
            NewDirBillboard->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            NewDirBillboard->SetHiddenInGame(true);
            NewDirBillboard->bIsEditorOnly = true;
            NewDirBillboard->SetRelativeLocation(ClearPoints[i].Location_Relative + FVector(0.0f, 0.0f, 20.0f));
            NewDirBillboard->SetRelativeScale3D(FVector(0.2f));
            NewDirBillboard->SetVisibility(true);

            int8 iDir = FMath::Clamp(static_cast<int8>(ClearPoints[i].Direction), 0, 2);
            if (ClearDirectionTextures.Num() > 2) {
                NewDirBillboard->SetSprite(ClearDirectionTextures[iDir]);
            }
        }

        // Visibility Sprites
        if (ClearPoints[i].bHasLineOfSightToDoor)
        {
            FName VisCompName = *FString::Printf(TEXT("%s_VisBillboard_%s"), *Prefix[ArrayToUpdate], *FString::FromInt(i));
            UBillboardComponent* NewVisBillboard = NewObject<UBillboardComponent>(this, VisCompName);

            NewVisBillboard->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            NewVisBillboard->RegisterComponent();
            NewVisBillboard->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            NewVisBillboard->SetHiddenInGame(true);
            NewVisBillboard->bIsEditorOnly = true;
            NewVisBillboard->SetRelativeLocation(ClearPoints[i].Location_Relative + FVector(0.0f, 0.0f, -20.0f));
            NewVisBillboard->SetRelativeScale3D(FVector(1.0f));
            NewVisBillboard->SetVisibility(true);

            if (ClearVisibilityTexture) {
                NewVisBillboard->SetSprite(ClearVisibilityTexture);
            }
        }

        // Clear Arrow Components
        if (i != ClearPoints.Num() - 1)
        {
            FName ArrowCompName = *FString::Printf(TEXT("%s_ClearArrow_%s"), *Prefix[ArrayToUpdate], *FString::FromInt(i));
            UArrowComponent* NewArrow = NewObject<UArrowComponent>(this, ArrowCompName);

            NewArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            NewArrow->RegisterComponent();
            NewArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            NewArrow->SetHiddenInGame(true);
            NewArrow->bIsEditorOnly = true;
            NewArrow->SetVisibility(true);

            const FVector PosI = ClearPoints[i].Location_Relative;
            const FVector PosN = ClearPoints[i + 1].Location_Relative;
            const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(PosI, PosN).Quaternion();
            const FVector DirVector = (PosN - PosI).GetSafeNormal();
            const float Length = FMath::Max((FVector::Distance(PosI, PosN) - 40.0f), 10.0f) * 2.0f;

            NewArrow->SetRelativeLocation( PosI + (DirVector * FMath::Min(20.0f, Length)) );
            NewArrow->SetRelativeRotation(Rot);
            NewArrow->SetArrowSize(0.5f);
            NewArrow->SetArrowFColor(ArrowColors[ArrayToUpdate]);
            NewArrow->SetArrowLength(Length);
        }
        
        // Cover Landmark Arrows
        for (ACoverLandmark* Landmark : ClearPoints[i].CoverLandmarks)
        {
            if (Landmark)
            {
                
                FName CoverLandmarkCompName = *FString::Printf(TEXT("%s_ClearArrow_%s_%s"), *Prefix[ArrayToUpdate], *FString::FromInt(i), *Landmark->GetFName().ToString());
                UArrowComponent* NewCoverArrow = NewObject<UArrowComponent>(this, CoverLandmarkCompName);

                NewCoverArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
                NewCoverArrow->RegisterComponent();
                NewCoverArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
                NewCoverArrow->SetHiddenInGame(true);
                NewCoverArrow->bIsEditorOnly = true;
                NewCoverArrow->SetVisibility(true);
                
                FVector LocI = ClearPoints[i].Location_Relative;
                FVector LocJ = GetActorTransform().InverseTransformPosition(Landmark->GetActorLocation());
                FQuat Rot = UKismetMathLibrary::FindLookAtRotation(LocI, LocJ).Quaternion();
                
                NewCoverArrow->SetRelativeLocation(LocI);
                NewCoverArrow->SetRelativeRotation(Rot);
                NewCoverArrow->SetArrowSize(0.5f);
                NewCoverArrow->SetArrowFColor(FColor(255, 0, 198, 255));

                float Length = FMath::Max((FVector::Distance(LocI, LocJ) - 20.0f), 0) * 2.0f;
                NewCoverArrow->SetArrowLength(Length);

            }
        }
    
        // Do line trace to show where ground is below
        if (i == ClearPoints.Num() - 1)
        {
            FHitResult HitResult;
            FVector Start = GetActorTransform().TransformPosition(ClearPoints[i].Location_Relative);
            FVector End = Start + FVector(0.0, 0.0, -200.0);

            // Optional: Who to ignore
            TArray<AActor*> ActorsToIgnore;
            ActorsToIgnore.Add(this); // Ignore self

            UKismetSystemLibrary::LineTraceSingleByProfile(
                GetWorld(),
                Start,
                End,
                FName("Pawn"), // Use the "Pawn" trace profile
                true,         // bTraceComplex
                ActorsToIgnore,
                EDrawDebugTrace::ForOneFrame, // Debug line shown for one frame
                HitResult,
                true,                           // bIgnoreSelf
                FLinearColor::White,
                FLinearColor::White
            );
        }

        // Update World-Position Locations
        ClearPoints[i].Location = this->GetActorTransform().TransformPosition(ClearPoints[i].Location_Relative);
}
}
#endif // WITH_EDITORONLY_DATA


void ADoor::UnlockDoor(bool bUnlockSubDoor) {
}

void ADoor::UnblockAllDoorways() {
    bLightBlockerActive = false;
    RerunConstructionScripts();
}

void ADoor::ToggleLightBlocker() {
    bLightBlockerActive = !bLightBlockerActive;
    RerunConstructionScripts();
}

void ADoor::Tick_DoorRam() {
}

void ADoor::Tick_DoorPush() {
}

void ADoor::Tick_DoorOpenClose() {
}

void ADoor::Tick_DoorLocked() {
}

void ADoor::Tick_DoorKick_Success() {
}

void ADoor::Tick_DoorKick_Fail() {
}

void ADoor::Tick_DoorHandleLocked() {
}

void ADoor::Tick_DoorHandle_Push() {
}

void ADoor::Tick_DoorHandle_Open() {
}

void ADoor::Tick_DoorExplode() {
}

void ADoor::Tick_DoorBreach() {
}

bool ADoor::TeamKnowsDoorTrapState(bool bSuspectTeam) const {
    return false;
}

bool ADoor::TeamKnowsDoorLockState(bool bSuspectTeam) const {
    return false;
}

bool ADoor::SubDoor_CanOpenDoors(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::SubDoor_CanCloseDoors(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

void ADoor::Setup() {
}

void ADoor::SetSWATHasAllKeycards(UObject* WorldContextObject) {
}

void ADoor::SetLocked(bool bNewLocked) {
}

void ADoor::SetDoorTrapKnowledge(bool bSuspectTeam, bool bKnowledge) {
}

void ADoor::SetDoorLockKnowledge(bool bSuspectTeam, bool bKnowledge) {
}

void ADoor::SetAllElectronicLocks(UObject* WorldContextObject, bool NewBLocked) {
}

void ADoor::Server_SetTrapKnowledgeState_Implementation(bool bSuspectTeam, bool bNewKnowledgeState) {
}
bool ADoor::Server_SetTrapKnowledgeState_Validate(bool bSuspectTeam, bool bNewKnowledgeState) {
    return true;
}

void ADoor::Server_SetLockKnowledgeState_Implementation(bool bSuspectTeam, bool bNewKnowledgeState) {
}
bool ADoor::Server_SetLockKnowledgeState_Validate(bool bSuspectTeam, bool bNewKnowledgeState) {
    return true;
}

void ADoor::Restore() {
}

void ADoor::ResetDoorTrapKnowledge() {
}

void ADoor::ResetDoorLockKnowledge() {
}

void ADoor::RemoveWedges() {
}

float ADoor::RamDoor(AReadyOrNotCharacter* DoorRamCharacter, bool bPlayRamSound) {
    return 0.0f;
}

void ADoor::PushDoor_SpecificAngle(AReadyOrNotCharacter* DoorPusherCharacter, float CustomTargetAngle, bool bAnimateDoorHandle) {
}

float ADoor::PushDoor(AReadyOrNotCharacter* DoorPusherCharacter, float InIncrementAngle, bool bAnimateDoorHandle, bool bPlaySound) {
    return 0.0f;
}

void ADoor::PlayDoorSound(EDoorInteraction DoorInteraction, AReadyOrNotCharacter* DoorInteractionInstigator, const TArray<FMODParam>& Params) {
}

void ADoor::PlayDoorKickSound(AReadyOrNotCharacter* Kicker, float Result) {
}

void ADoor::PlayDoorDamageSound(EDoorDamageType DoorDamage, const TArray<FMODParam>& Params) {
}

float ADoor::PeekDoor(AReadyOrNotCharacter* DoorPeekerCharacter, float InIncrementAngle, bool bAnimateDoorHandle) {
    return 0.0f;
}

void ADoor::OpenSubDoor(AReadyOrNotCharacter* DoorOpenCharacter, bool bInstant, bool bAnimateDoorHandle) {
}

void ADoor::OpenDoor_SpecificAngle(AReadyOrNotCharacter* DoorOpenCharacter, float CustomTargetAngle, bool bInstant, bool bAnimateDoorHandle) {
}

void ADoor::OpenDoor_Debug() {
}

float ADoor::OpenDoor(AReadyOrNotCharacter* DoorOpenCharacter, bool bInstant, bool bAnimateDoorHandle, const bool bNoCloseThreshold) {
    return 0.0f;
}

void ADoor::OnRep_TrapDataUpdated() {
}

void ADoor::OnRep_DoorHandlesBroken() {
}

void ADoor::OnRep_DoorDataUpdated() {
}

void ADoor::OnRep_DestroyedChunkIdxChanged() {
}

void ADoor::OnRep_ClientResetDoor() {
}

bool ADoor::NonMainSubDoor_CanShowOpenDoorPrompt() const {
    return false;
}

void ADoor::Multicast_SetLocked_Implementation(bool bShouldLocked) {
}

void ADoor::Multicast_PlayElectronicDoorSound_Implementation(UFMODEvent* Event) {
}

void ADoor::Multicast_PlayDoorSound_Implementation(EDoorInteraction DoorDamage, AReadyOrNotCharacter* DoorInteractionInstigator, const TArray<FMODParam>& Params) {
}

void ADoor::Multicast_PlayDoorKickEffects_Implementation(bool bBreakLock, bool bInFront) {
}

void ADoor::Multicast_PlayDoorDamageSound_Implementation(EDoorDamageType DoorDamage, const TArray<FMODParam>& Params) {
}

void ADoor::Multicast_ExplodeDoor_Implementation(AReadyOrNotCharacter* DoorBreacherCharacter, AActor* ExplosionCauser, bool bKeepHinges) {
}

void ADoor::Multicast_DisableDoorInteraction_Implementation(bool bSetClosed) {
}

void ADoor::Multicast_CheckSupports_Implementation() {
}

bool ADoor::MainSubDoor_CanShowOpenDoorPrompt() const {
    return false;
}

void ADoor::LockDoor(bool bLockSubDoor) {
}

void ADoor::KickSubDoor(AReadyOrNotCharacter* DoorKickCharacter) {
}

void ADoor::KickDoor(AReadyOrNotCharacter* DoorKickCharacter, bool bKickSubDoor, bool bForce) {
}

bool ADoor::IsValidThreatOwningRoom(FName RoomName) const {
    return false;
}

bool ADoor::IsTrapLive() const {
    return false;
}

bool ADoor::IsTooFarForKick() const {
    return false;
}

bool ADoor::IsSubDoorOpen() {
    return false;
}

bool ADoor::IsStackUpDisabled(FVector CommandLocation) const {
    return false;
}

bool ADoor::IsPointRightOfDoorway(FVector Vector) const {
    return false;
}

bool ADoor::IsPointInFrontOfDoor(FVector Vector) const {
    return false;
}

bool ADoor::IsPendingSubDoorKick() const {
    return false;
}

bool ADoor::IsOverridingLockChance() const {
    return false;
}

bool ADoor::IsOutlineEnabled(EActorOutlineType OutlineType) const {
    return false;
}

bool ADoor::IsOutlineDisabled() const {
    return false;
}

bool ADoor::IsOpening() const {
    return false;
}

bool ADoor::IsOpenBy_Angle(float Angle) const {
    return false;
}

bool ADoor::IsOpenBy(float Percentage) const {
    return false;
}

bool ADoor::IsOpenBeyondIncrementThreshold() const {
    return false;
}

bool ADoor::IsOpenBeyondCloseThreshold() const {
    return false;
}

bool ADoor::IsOpenBeyond_Angle(float Angle) const {
    return false;
}

bool ADoor::IsOpenBeyond(float Percentage) const {
    return false;
}

bool ADoor::IsOpenAtOrBeyond_Angle(float Angle) const {
    return false;
}

bool ADoor::IsOpenAtOrBeyond(float Percentage) const {
    return false;
}

bool ADoor::IsOpen_Forward() const {
    return false;
}

bool ADoor::IsOpen_Backward() const {
    return false;
}

bool ADoor::IsOpen() const {
    return false;
}

bool ADoor::IsOneWayAndOpensTowardsPoint(FVector Vector) const {
    return false;
}

bool ADoor::IsNonMainSubdoor() const {
    return false;
}

bool ADoor::IsNonDoorInteractionPlaying() const {
    return false;
}

bool ADoor::IsMirrorBlocked() const {
    return false;
}

bool ADoor::IsMiddleChunkBroken() const {
    return false;
}

bool ADoor::IsMainSubdoor() const {
    return false;
}

bool ADoor::IsLocked() const {
    return false;
}

bool ADoor::IsLockChanceOverridden() const {
    return false;
}

bool ADoor::IsLockable() const {
    return false;
}

bool ADoor::IsLocationSameSideAsTrap(FVector InLocation) const {
    return false;
}

bool ADoor::IsJammed() const {
    return false;
}

bool ADoor::IsIgnoredForFlee() {
    return false;
}

bool ADoor::IsHandleBroken() const {
    return false;
}

bool ADoor::IsHalfwayOpen() const {
    return false;
}

bool ADoor::IsFullyOpen_Forward() const {
    return false;
}

bool ADoor::IsFullyOpen_Backward() const {
    return false;
}

bool ADoor::IsFullyOpen() const {
    return false;
}

bool ADoor::IsElectronicDoor() const {
    return false;
}

bool ADoor::IsDoorwayOnly() const {
    return false;
}

bool ADoor::IsDoorInteractionPlaying() const {
    return false;
}

bool ADoor::IsDoorChunkDestroyed(UDestructibleDoorChunkComponent* InChunkComponent) const {
    return false;
}

bool ADoor::IsDoorBroken() const {
    return false;
}

bool ADoor::IsDestructible() const {
    return false;
}

bool ADoor::IsClosing() const {
    return false;
}

bool ADoor::IsClosed() const {
    return false;
}

bool ADoor::IsC2Placed() const {
    return false;
}

bool ADoor::IsAttachedToRoot() const {
    return false;
}

bool ADoor::IsAnyInteractionPlaying() const {
    return false;
}

bool ADoor::IsAnyAIOpening() const {
    return false;
}

bool ADoor::IsAnyAIClosing() const {
    return false;
}

bool ADoor::IsAlwaysLocked() const {
    return false;
}

bool ADoor::IsActorSameSideAsTrap(AActor* InActor) const {
    return false;
}

bool ADoor::IsActorRightOfDoorway(AActor* Actor) const {
    return false;
}

bool ADoor::IsActorInFrontOfDoorway(AActor* Actor) const {
    return false;
}

bool ADoor::IsActorInFrontOfDoor(AActor* Actor) const {
    return false;
}

bool ADoor::IsActorBehindDoor_Relative(AActor* Actor) const {
    return false;
}

bool ADoor::HasTrapAndSWATKnowsTrap() const {
    return false;
}

bool ADoor::HasTrapAndSuspectKnowsTrap() const {
    return false;
}

bool ADoor::HasEverBeenOpened() const {
    return false;
}

FVector ADoor::GetWedgeLocation() const {
    return FVector{};
}

FName ADoor::GetTypeOfDoorTrap() {
    return NAME_None;
}

FName ADoor::GetTypeOfDoorRow() {
    return NAME_None;
}

float ADoor::GetTargetAngle() const {
    return 0.0f;
}

bool ADoor::GetSWATKnowsLockState() const {
    return false;
}

bool ADoor::GetSuspectKnowsLockState() const {
    return false;
}

ADoor* ADoor::GetSubDoor() const {
    return NULL;
}

float ADoor::GetStartingOpenAngle() const {
    return 0.0f;
}

TArray<AStackUpActor*> ADoor::GetStackupsForArea(EStackupGenArea StackUpArea) const {
    return TArray<AStackUpActor*>();
}

FVector ADoor::GetStackUpLocation(EStackupGenArea StackUpArea, ESquadPosition StackUpPosition) const {
    return FVector{};
}

float ADoor::GetPseudoVelocity() const {
    return 0.0f;
}

APlacedC2Explosive* ADoor::GetPlacedC2() const {
    return NULL;
}

float ADoor::GetOverrideLockChance() const {
    return 0.0f;
}

bool ADoor::GetOppositeThreatOwningRoom(FName RoomName, FName& OtherRoomName) const {
    return false;
}

float ADoor::GetOpenThreshold() const {
    return 0.0f;
}

float ADoor::GetOpenAmountAsPercentage() const {
    return 0.0f;
}

float ADoor::GetOpenAmount() const {
    return 0.0f;
}

float ADoor::GetMaxOpenAmount() const {
    return 0.0f;
}

AReadyOrNotCharacter* ADoor::GetLastDoorUser() const {
    return NULL;
}

float ADoor::GetIncrementAngle() const {
    return 0.0f;
}

FName ADoor::GetFrontThreatOwningRoom() const {
    return NAME_None;
}

TMap<EDoorDamageType, float> ADoor::GetDoorStunDistance() const {
    return TMap<EDoorDamageType, float>();
}

FVector ADoor::GetDoorMidLocation() const {
    return FVector{};
}

TMap<EDoorDamageType, float> ADoor::GetDoorKillDistance() const {
    return TMap<EDoorDamageType, float>();
}

FVector ADoor::GetBestOneWayDoorInteraction(FVector Location) const {
    return FVector{};
}

FVector ADoor::GetBestDoorInteraction_FromStackUpArea(const EStackupGenArea& InStackUpArea, bool bDoorwayBased) const {
    return FVector{};
}

FVector ADoor::GetBestDoorInteraction_FromLocation(const FVector& InInteractionLocation, bool bDoorwayBased) const {
    return FVector{};
}

FVector ADoor::GetBestDoorInteraction(FVector Location) const {
    return FVector{};
}

FName ADoor::GetBackThreatOwningRoom() const {
    return NAME_None;
}

ADoorJam* ADoor::GetAttachedWedge() const {
    return NULL;
}

ATrapActorAttachedToDoor* ADoor::GetAttachedTrap() const {
    return NULL;
}

void ADoor::GenerateStackUpPoints() {
}

void ADoor::GenerateClearPoints() {
}

void ADoor::ForceDoorReset_Implementation() {
}

void ADoor::FlipStackUpArea(EStackupGenArea& OutStackUpArea, bool bHorizontalFlip, bool bVerticalFlip) {
}

void ADoor::Finished_DoorRam() {
}

void ADoor::Finished_DoorKick_Success() {
}

void ADoor::Finished_DoorExplode() {
}

EStackupGenArea ADoor::FindStackUpAreaFromLocation(const FVector& InInteractionLocation) const {
    return EStackupGenArea::SGA_None;
}

void ADoor::ExplodeDoor(AReadyOrNotCharacter* DoorBreacherCharacter, AActor* ExplosionCauser, bool bKeepHinges) {
}

void ADoor::EnableNavLink() {
}

bool ADoor::DoesSWATKnowTrapState() const {
    return false;
}

bool ADoor::DoesSuspectKnowTrapState() const {
    return false;
}

void ADoor::DisableNavLink() {
}

void ADoor::DisableAllInteractables() {
    bInteractionPromptVisiblity = false;
    RerunConstructionScripts();
}

void ADoor::DestroyNavLink() {
}

void ADoor::DestroyChunk_Index(int32 ChunkIndex, const FVector& Impulse, float ImpulseStrength) {
}

void ADoor::DestroyChunk(UDestructibleDoorChunkComponent* InChunk, const FVector& Impulse, float ImpulseStrength) {
}

void ADoor::DestroyAllChunks(const FVector& Impulse, float ImpulseStrength, bool bKeepHinges) {
}

void ADoor::DecreaseNumKicksToBreakDown(AReadyOrNotCharacter* DoorKickCharacter, bool& bShouldOpenDoor, bool& bCanBreakLock, float KickChanceOffset) {
}

void ADoor::DebugForceLockedState(bool bShouldLock) {
}

void ADoor::DeactivateDoorBlocker() {
    bDoorBlockerEnabled = false;
    RerunConstructionScripts();
}

void ADoor::CollapseDoor(AReadyOrNotCharacter* DoorBreacherCharacter, FVector BreachLocation) {
}

void ADoor::CloseSubDoor(AReadyOrNotCharacter* DoorCloseCharacter, bool bInstant, bool bAnimateDoorHandle) {
}

void ADoor::CloseDoor_Debug() {
}

void ADoor::CloseDoor(AReadyOrNotCharacter* DoorCloserCharacter, bool bInstant, bool bAnimateDoorHandle) {
}

bool ADoor::CanTakeDamage(float Damage, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) const {
    return false;
}

bool ADoor::CanSpawnTrap() const {
    return false;
}

bool ADoor::CanRamDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanPushDoorWhileBroken() const {
    return false;
}

bool ADoor::CanPushDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanPullDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanPlaceC2Explosive(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanPeekDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanOpenDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanMirrorUnderDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanLockpickDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanKickDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanEquipWedge(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanEquipOptiwand(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanEquipMultitool(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanEquipC2Explosive(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanEquipBreachingShotgun(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanEquipBatteringRam(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanDeployWedge(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanCloseDoorIfOrdered(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool ADoor::CanCloseDoor(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

void ADoor::CalculateRoomPositioning() {
}

FVector ADoor::CalculateClosestPoint(FVector Location) const {
    return FVector{};
}

void ADoor::BreakDoorHandles() {
}

void ADoor::BreakDoor(bool bDestroyAllChunks, AReadyOrNotCharacter* DoorBreakerCharacter) {
}

void ADoor::BreakAndDetachDoor(bool bDestroyAllChunks, AReadyOrNotCharacter* DoorBreakerCharacter, float Impulse, float ForwardOffset) {
}

void ADoor::BreachDoorFromPoint(AReadyOrNotCharacter* DoorBreacherCharacter, FVector BreachPoint, float InIncrementAngle) {
}

void ADoor::BreachDoor(AReadyOrNotCharacter* DoorBreacherCharacter, float InIncrementAngle) {
}

float ADoor::BodyRamDoor(AReadyOrNotCharacter* DoorRamCharacter) {
    return 0.0f;
}

void ADoor::BlockAllDoorways() {
    bLightBlockerActive = true;
    RerunConstructionScripts();
}

void ADoor::AttachWedge(ADoorJam* NewWedge) {
}

void ADoor::AttachTrap(ATrapActorAttachedToDoor* NewTrap, bool bAttachToDoor) {
}

void ADoor::ApplyRandomDamageToChunks(float MinDamage, float MaxDamage) {
}

void ADoor::ApplyDoorDamage(EDoorDamageType InDoorDamage, AReadyOrNotCharacter* Victim) {
}

bool ADoor::AnyTopDoorChunksBroken() const {
    return false;
}

bool ADoor::AnyMiddleDoorChunksBroken() const {
    return false;
}

bool ADoor::AnyHingesLeft() const {
    return false;
}

bool ADoor::AnyChunksDestroyed() const {
    return false;
}

bool ADoor::AnyBottomDoorChunksBroken() const {
    return false;
}

bool ADoor::AllTopDoorChunksBroken() const {
    return false;
}

bool ADoor::AllMiddleDoorChunksBroken() const {
    return false;
}

bool ADoor::AllMajorDoorChunksDestroyed() const {
    return false;
}

bool ADoor::AllBottomDoorChunksBroken() const {
    return false;
}

void ADoor::AIResponseToDoorDamage() {
}

void ADoor::ActivateDoorBlockerForWorldGen() {
    bDoorBlockerEnabled = true;
    RerunConstructionScripts();
}

void ADoor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADoor, DestroyedChunkIdxs);
    DOREPLIFETIME(ADoor, ChunkComponents);
    DOREPLIFETIME(ADoor, LastDoorUser);
    DOREPLIFETIME(ADoor, LastDoorDamage);
    DOREPLIFETIME(ADoor, AttachedTrap);
    DOREPLIFETIME(ADoor, AttachedWedge);
    DOREPLIFETIME(ADoor, OpenCloseAmount);
    DOREPLIFETIME(ADoor, DoorHandlePitchAmount);
    DOREPLIFETIME(ADoor, bC2Placed);
    DOREPLIFETIME(ADoor, bSWATKnowsLockState);
    DOREPLIFETIME(ADoor, bSuspectKnowsLockState);
    DOREPLIFETIME(ADoor, bSWATKnowsTrapState);
    DOREPLIFETIME(ADoor, bSuspectKnowsTrapState);
    DOREPLIFETIME(ADoor, bTrapInFront);
    DOREPLIFETIME(ADoor, DoorData);
    DOREPLIFETIME(ADoor, TrapData);
    DOREPLIFETIME(ADoor, bClientReset);
    DOREPLIFETIME(ADoor, bLocked);
    DOREPLIFETIME(ADoor, bDoorBroken);
    DOREPLIFETIME(ADoor, bJamInProgress);
    DOREPLIFETIME(ADoor, bDoorHandlesBroken);
}


