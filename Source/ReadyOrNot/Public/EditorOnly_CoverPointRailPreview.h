// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CoverPoint.h"
#include "EditorOnly_CoverPointRailPreview.generated.h"

class UTextRenderComponent;
class UArrowComponent;
class USplineComponent;
class Texture2D;
class UStaticMeshComponent;

UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class READYORNOT_API AEditorOnly_CoverPointRailPreview : public AActor
{
	GENERATED_BODY()
	
public:	
	void OnConstruction(const FTransform& Transform) override;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	USceneComponent* RootScene;

#if WITH_EDITORONLY_DATA

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta = (AllowPrivateAccess = true))
	UTextRenderComponent* EditorTextComponent;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta = (AllowPrivateAccess = true))
	USplineComponent* EditorSpline;

	UPROPERTY(BlueprintReadWrite, Instanced, meta = (AllowPrivateAccess = true))
	TObjectPtr<class UStaticMeshComponent> RailBoxPreview;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Placement", meta = (AllowPrivateAccess = true, MakeEditWidget = true))
	FVector RailStart;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Placement", meta = (AllowPrivateAccess = true, MakeEditWidget = true))
	FVector RailEnd;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Placement", meta = (AllowPrivateAccess = true))
	float Spacing;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Placement", meta = (AllowPrivateAccess = true))
	float StartOffset;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Placement", meta = (AllowPrivateAccess = true))
	float EndOffset;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Placement", meta = (AllowPrivateAccess = true))
	bool bTruncOrRound;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Placement", meta = (AllowPrivateAccess = true))
	bool bShiftLast;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Variables", meta = (AllowPrivateAccess = true))
	bool bLeftIsWall;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Variables", meta = (AllowPrivateAccess = true))
	bool bRightIsWall;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Variables", meta = (AllowPrivateAccess = true))
	bool bCrouchOnly;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "EditorOnly_CoverPointRailPreview|Variables", meta = (AllowPrivateAccess = true))
	bool bCrouchOnlyCanLookUp;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	TArray<FTransform> Transforms;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	bool bSelected;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true))
	FVector RailDirection_Normalized;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta = (AllowPrivateAccess = true))
	TMap<ECrouchCoverType, UTexture2D*> CrouchTextures;

#endif //WITH_EDITORONLY_DATA
	AEditorOnly_CoverPointRailPreview();
};
