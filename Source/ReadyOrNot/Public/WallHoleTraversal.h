#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "WallHoleTraversal.generated.h"

class AAIController;
class AController;
class ANavLinkProxy;
class AStaticMeshActor;
class UAnimMontage;
class USceneComponent;
class UBillboardComponent;
class UBoxComponent;

UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class READYORNOT_API AWallHoleTraversal : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnabled: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<AStaticMeshActor>> IgnoredMeshActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CooldownAfterUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WallHoleTraversal|Code", meta=(AllowPrivateAccess=true))
    float NavLinkProxyDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, MakeEditWidget = true))
    FTransform EntryTriggerBoxTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector EntryTriggerBoxExtent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, MakeEditWidget = true))
    FTransform ExitTriggerBoxTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector ExitTriggerBoxExtent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WallHoleTraversal|Animation", meta=(AllowPrivateAccess=true))
    UAnimMontage* EntryAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WallHoleTraversal|Animation", meta=(AllowPrivateAccess=true))
    UAnimMontage* LoopAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WallHoleTraversal|Animation", meta=(AllowPrivateAccess=true))
    UAnimMontage* ExitAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WallHoleTraversal|Code", meta=(AllowPrivateAccess=true))
    AAIController* OccupiedByController;

#if WITH_EDITORONLY_DATA  // Framework
    
    void OnConstruction(const FTransform& Transform) override;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorSprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorEntrySprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorExitSprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBoxComponent> EditorEntryBoxPreview;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBoxComponent> EditorExitBoxPreview;
#endif

protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WallHoleTraversal|Code", meta=(AllowPrivateAccess=true))
    ANavLinkProxy* NavLinkProxy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WallHoleTraversal|Code", meta=(AllowPrivateAccess=true))
    TMap<AController*, float> CooldownMap;
    
public:
    AWallHoleTraversal(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void TestForMeshes();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCooldownActiveFor(const AController* InController) const;
    
    UFUNCTION(BlueprintCallable)
    void AddCooldownFor(AController* InController, float InCooldownTime);
    
};

