#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Info.h"
#include "RoomGenData.h"
#include "WorldDataGenerator.generated.h"

class ADoor;
class AThreatAwarenessActor;
class USceneComponent;

UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class READYORNOT_API AWorldDataGenerator : public AInfo {
    GENERATED_BODY()
public:
    void OnConstruction(const FTransform& Transform) override;

#if WITH_EDITORONLY_DATA
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Automatically gets all room proxy actors and add their room to the struct array, OnConstruction()"))
    bool bEditorOnly_RoomsFromProxies;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true, ToolTip = "Editor Only - Enables bHasWorldEverBeenGenerated if Rooms are populated"))
    bool bEditorOnly_AutoEnableHasWorldEverBeenGenerated;

    UPROPERTY(meta = (AllowPrivateAccess = true, MakeEditWidget = true))
    TArray<FVector> RoomLocations;
#endif // Framework

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WorldDataGenerator|Code", meta=(AllowPrivateAccess=true))
    TArray<ADoor*> VisitedDoors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ToolTip = "If enabled, auto world gen will be disabled for your map during load and your authored world data will be used"))
    bool bHasWorldEverBeenGenerated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WorldDataGenerator|Code", meta=(AllowPrivateAccess=true))
    TArray<AThreatAwarenessActor*> IgnoredExitThreats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "WorldDataGenerator|Code", Transient, meta=(AllowPrivateAccess=true, ToolTip = "Transient"))
    bool bDoorwaysBlocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoomGenData RoomData;
    
    AWorldDataGenerator(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UnblockAllDoorways();
    
    UFUNCTION(BlueprintCallable)
    void ReportAllUnreachableSpawns();
    
    UFUNCTION(BlueprintCallable)
    void GenerateWorldThreatAwarenessActors();
    
    UFUNCTION(BlueprintCallable, Exec)
    void GenerateWorld();
    
    UFUNCTION(BlueprintCallable)
    void GenerateStackUpPoints();
    
    UFUNCTION(BlueprintCallable)
    void GenerateRooms();
    
    UFUNCTION(BlueprintCallable)
    void GenerateCoverPoints();
    
    UFUNCTION(BlueprintCallable)
    void GenerateAllDoorThreatAwarenessActors();
    
    UFUNCTION(BlueprintCallable)
    void GenerateAllDoorPositions();
    
    UFUNCTION(BlueprintCallable)
    void GenerateAllDoorClearPoints();
    
    UFUNCTION(BlueprintCallable)
    void DestroyCoverPoints();
    
    UFUNCTION(BlueprintCallable)
    void DestroyAllThreats();
    
    UFUNCTION(BlueprintCallable)
    void DestroyAllStackups();
    
    UFUNCTION(BlueprintCallable)
    void ClearNullReferences();
    
    UFUNCTION(BlueprintCallable)
    void CalculateAllExits();
    
    UFUNCTION(BlueprintCallable)
    void BlockAllDoorways();
    
};

