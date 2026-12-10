#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EditorOnly_CoverPointRailGizmo.generated.h"

class UTextRenderComponent;
class ACoverPoint;
class UStaticMeshComponent;

UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class READYORNOT_API AEditorOnly_CoverPointRailGizmo : public AActor
{
	GENERATED_BODY()
	
public:	
	void OnConstruction(const FTransform& Transform) override;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta = (AllowPrivateAccess = true))
	USceneComponent* RootScene;

#if WITH_EDITORONLY_DATA
	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta = (AllowPrivateAccess = true))
	UTextRenderComponent* TextComponent;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta = (AllowPrivateAccess = true))
	UStaticMeshComponent* EditorRailBox;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	TArray<ACoverPoint*> CoverPoints;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	ACoverPoint* QuickAdd;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true, MakeEditWidget = true))
	FVector RailStart;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true, MakeEditWidget = true))
	FVector RailEnd;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	FVector RailDirection;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	bool bShowDebugRail;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true, MakeEditWidget = true))
	TArray<FTransform> CoverPointTransforms;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	bool bSelected;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	FVector RailDirection_Normalized;

#endif //WITH_EDITORONLY_DATA

	AEditorOnly_CoverPointRailGizmo();
};
