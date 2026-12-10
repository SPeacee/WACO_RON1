#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ECoverLandmarkAnimDirection.h"
#include "CoverLandmarkProxy.generated.h"

class ACoverLandmark;
class USceneComponent;
class UArrowComponent;
class UTextRenderComponent;

UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class READYORNOT_API ACoverLandmarkProxy : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmarkProxy", meta=(AllowPrivateAccess=true))
    ACoverLandmark* LandmarkOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmarkProxy", meta=(AllowPrivateAccess=true))
    ECoverLandmarkAnimDirection EntryDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmarkProxy", meta=(AllowPrivateAccess=true))
    ECoverLandmarkAnimDirection ExitDirection;

#if WITH_EDITORONLY_DATA  // Framework
    void OnConstruction(const FTransform& Transform) override;

    void ProjectToNavAndShowDebugPlusWarning(const FVector& Point);

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorSprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UArrowComponent> EditorArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UTextRenderComponent> TextNoNav;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "CoverLandmarkProxy", meta = (AllowPrivateAccess = true))
    bool bIgnoreNavCheck;
#endif
    
protected:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SceneComponent;
    
public:
    ACoverLandmarkProxy(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnProxyUse(bool bIsActive);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnProxyEnd(bool bSuccess);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void EnableProxyInteraction();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DisableProxyInteraction();
    
};

