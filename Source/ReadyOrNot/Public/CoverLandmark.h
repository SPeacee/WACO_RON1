#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "CoverLandmarkAnimData.h"
#include "ECoverLandmarkType.h"
#include "ETeamType.h"
#include "Securable.h"
#include "Templates/SubclassOf.h"
#include "CoverLandmark.generated.h"

class AController;
class ACoverLandmarkProxy;
class AReadyOrNotCharacter;
class AStaticMeshActor;
class USceneComponent;
class USearchLandmarkActivity;
class UBillboardComponent;
class UArrowComponent;
class UTextRenderComponent;
class UBoxComponent;

UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class READYORNOT_API ACoverLandmark : public AActor, public ISecurable {
    GENERATED_BODY()
public:
    // Framework
    void OnConstruction(const FTransform& Transform) override;

#if WITH_EDITORONLY_DATA
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorSprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UArrowComponent> EditorArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UTextRenderComponent> TextComponentFront;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UTextRenderComponent> TextComponentBack;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UArrowComponent> EditorIdlePointArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBoxComponent> EditorIdleBoxPreview;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta = (AllowPrivateAccess = true))
    bool bEditorFirstRun;
#endif

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnabled: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LandmarkName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECoverLandmarkType Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta=(AllowPrivateAccess=true))
    TSubclassOf<USearchLandmarkActivity> CustomSearchActivityClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Animation", meta=(AllowPrivateAccess=true))
    FName SwatSearchAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<AActor> CoverObject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDisableCollision: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ETeamType> AllowedTeamsForCover;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<AStaticMeshActor>> IgnoredMeshActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CooldownAfterUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCharacterHiddenInWaitingState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta=(AllowPrivateAccess=true))
    FTransform ExitTriggerBoxTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector ExitTriggerBoxExtent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta=(AllowPrivateAccess=true))
    FTransform IdleTriggerBoxTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector IdleTriggerBoxExtent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Animation", meta=(AllowPrivateAccess=true))
    FCoverLandmarkAnimData Entry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Animation", meta=(AllowPrivateAccess=true))
    FCoverLandmarkAnimData Loop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Animation", meta=(AllowPrivateAccess=true))
    FCoverLandmarkAnimData Exit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAllowAbruptExit: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACoverLandmarkProxy*> EntryPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACoverLandmarkProxy*> ExitPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACoverLandmarkProxy* IdlePoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta=(AllowPrivateAccess=true))
    AController* OccupiedByController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta=(AllowPrivateAccess=true))
    AController* LastUsedByController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* CurrentSwatWithLineOfSight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta=(AllowPrivateAccess=true))
    bool bClearedBySwat;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmark|Code", meta=(AllowPrivateAccess=true))
    TMap<AController*, float> CooldownMap;
    
public:
    ACoverLandmark(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ToggleLandmarkEnabled(bool bEnable);
    
protected:
    UFUNCTION(BlueprintCallable)
    void PreviewIdleAnim();
    
    UFUNCTION(BlueprintCallable)
    void PreviewExitAnim();
    
    UFUNCTION(BlueprintCallable)
    void PreviewEntryAnim();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCooldownActiveFor(const AController* InController) const;
    
    UFUNCTION(BlueprintCallable)
    void EnableLandmark();
    
    UFUNCTION(BlueprintCallable)
    void DisableLandmark();
    
    UFUNCTION(BlueprintCallable)
    void AddCooldownFor(AController* InController, float InCooldownTime);
    

    // Fix for true pure virtual functions not being implemented
};

