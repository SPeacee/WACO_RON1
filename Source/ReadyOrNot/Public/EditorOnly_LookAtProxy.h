// Editor Only Frame Work actor
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EditorOnly_LookAtProxy.generated.h"

class UBillboardComponent;
class AThreatAwarenessActor;
class ADoor;
class USphereComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class READYORNOT_API AEditorOnly_LookAtProxy : public AActor
{
	GENERATED_BODY()

public:
	void OnConstruction(const FTransform& Transform) override;

	void DrawDebugPointClipPlane(const FVector& Point);

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	USceneComponent* RootScene;

#if WITH_EDITORONLY_DATA

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	UBillboardComponent* EditorSprite;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	USphereComponent* EditorSphereMin;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	USphereComponent* EditorSphereMax;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	UStaticMeshComponent* EditorClipPlane;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy", meta = (AllowPrivateAccess = true))
	TArray<TSoftObjectPtr<AThreatAwarenessActor>> ForcedLinkedThreatAwareness;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy", meta = (AllowPrivateAccess = true))
	TArray<TSoftObjectPtr<AThreatAwarenessActor>> BlackListLinkedThreatAwareness;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy", meta = (AllowPrivateAccess = true))
	TSoftObjectPtr<ADoor> LinkedDoor;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy", meta = (MakeEditWidget = true, AllowPrivateAccess = true))
	FTransform ClipPlane;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy", meta = (AllowPrivateAccess = true))
	bool bUseClipPlane;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy", meta = (AllowPrivateAccess = true))
	bool bUseForAutoTrace;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy", meta = (AllowPrivateAccess = true))
	float AutoMinDistance;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy", meta = (AllowPrivateAccess = true))
	float AutoMaxDistance;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy|Debug", meta = (AllowPrivateAccess = true))
	bool bAlwaysShowForcedDebugArrows;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy|Debug", meta = (AllowPrivateAccess = true))
	bool bSelected;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "LookAtProxy|Debug", meta = (AllowPrivateAccess = true))
	float ClipVisualScale;

#endif
	AEditorOnly_LookAtProxy(const FObjectInitializer& ObjectInitializer);
};
