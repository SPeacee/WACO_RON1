// Editor Only Frame Work actor
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Room.h"
#include "EditorOnly_RoomProxy.generated.h"

class UBillboardComponent;
class UTextRenderComponent;

UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition), meta = (Category = "ReadyOrNot", DisplayThumbnail = "true"))
class READYORNOT_API AEditorOnly_RoomProxy : public AActor
{
	GENERATED_BODY()

public:
	void OnConstruction(const FTransform& Transform) override;


#if WITH_EDITORONLY_DATA

	UFUNCTION(CallInEditor)
	void CleanConnectingRooms();

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "RoomProxy",  meta = (ShowOnlyInnerProperties , AllowPrivateAccess = true))
	FRoom Room;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "RoomProxy", meta = (AllowPrivateAccess = true))
	AEditorOnly_RoomProxy* QuickAddConnectingRoom;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "RoomProxy|Debug", meta = (AllowPrivateAccess = true))
	bool bSelected;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "RoomProxy|Debug", meta = (AllowPrivateAccess = true))
	bool bAutoPopulateThreats;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "RoomProxy|Debug", meta = (AllowPrivateAccess = true))
	bool bAutoFixNames;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "RoomProxy|Debug", meta = (AllowPrivateAccess = true))
	bool bAutoInsertMainDoorIntoAdditionalDoors;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "RoomProxy|Debug", meta = (AllowPrivateAccess = true))
	bool bRunWorldGenConstructionScript;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "RoomProxy", meta = (MakeEditWidget = true, AllowPrivateAccess = true))
	FVector LocationOffset;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	USceneComponent* RootScene;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	UBillboardComponent* BillboardComponent;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	UTextRenderComponent* TextComponentFront;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	UTextRenderComponent* TextComponentBack;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	UTextRenderComponent* ErrorTextNoRootDoor;

	UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
	UTextRenderComponent* ErrorTextNoConnectingRoom;

#endif //WITH_EDITORONLY_DATA

	AEditorOnly_RoomProxy(const FObjectInitializer& ObjectInitializer);
};
