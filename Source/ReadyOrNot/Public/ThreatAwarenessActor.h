#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EThreatLevel.h"
#include "ExitData.h"
#include "LookAtPoint.h"
#include "ThreatAwarenessActor.generated.h"

class ADoor;
class AThreatAwarenessActor;
class USceneComponent;
class AEditorOnly_LookAtProxy;
class UArrowComponent;
class UBillboardComponent;
class AEditorOnly_RoomProxy;
class UTextRenderComponent;

//UCLASS(Blueprintable, NotPlaceable)
UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class READYORNOT_API AThreatAwarenessActor : public AActor {
    GENERATED_BODY()
public:
    // Framework
    void OnConstruction(const FTransform& Transform) override;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* DefaultScene;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    EThreatLevel ThreatLevel;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    TArray<FExitData> Exits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    TArray<ADoor*> UniqueExits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    bool bOverrideOwningRoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    FName OwningRoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    ADoor* DoorThreat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    bool bFrontDoorThreat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    bool bIsOutside;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    TArray<AThreatAwarenessActor*> PathableThreatAwarenessActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta=(AllowPrivateAccess=true))
    TArray<FLookAtPoint> SwatLookAtPoints;

#if WITH_EDITORONLY_DATA
    /** Billboard Component displayed in editor */
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UBillboardComponent* SpriteEditor;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UBillboardComponent* EditorExitSprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UArrowComponent* EditorSplotchArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UArrowComponent* EditorOutsideArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UTextRenderComponent* EditorTextNoRoom;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UTextRenderComponent* EditorTextRoomDoesntExist;

    // This is used for look at proxies and would have an element for each in SwatLookAtPoints.
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta = (AllowPrivateAccess = true))
    TArray<TSoftObjectPtr<AEditorOnly_LookAtProxy>> Editor_SwatLookAtPointsProxies;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor|Debug", meta = (AllowPrivateAccess = true))
    bool bSelected;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor|Debug", meta = (AllowPrivateAccess = true))
    bool bBigSelect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor|Debug", meta = (AllowPrivateAccess = true))
    bool bSetupPathableAutomatically;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor|Debug", meta = (AllowPrivateAccess = true))
    bool bIgnoreWarnings;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor|Debug", meta = (AllowPrivateAccess = true))
    bool bAlwaysShowGroupColor;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor|Debug", meta = (AllowPrivateAccess = true))
    bool bShowLinked;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor|Debug", meta = (AllowPrivateAccess = true))
    bool bShowLookAtPointsDebug;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor|Debug", meta = (AllowPrivateAccess = true))
    bool bDrawLinkArrowsAsComponents;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta = (AllowPrivateAccess = true))
    bool bPreferredExit;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta = (AllowPrivateAccess = true))
    int32 EditorOnlyPathableGroupID;

    UPROPERTY(BlueprintReadWrite, Category = "ThreatAwarenessActor", meta = (AllowPrivateAccess = true, MakeEditWidget = true))
    TArray<FVector> ExitsPreview;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "ThreatAwarenessActor", meta = (AllowPrivateAccess = true))
    AEditorOnly_RoomProxy* QuickAddRoomName;

    void TryProjectAndDrawDebug(const FVector& Point);

    UFUNCTION(BlueprintCallable, CallInEditor, Category = "ThreatAwarenessActor")
    virtual void LinkToOtherThreats();


#endif //WITH_EDITORONLY_DATA

    AThreatAwarenessActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void RemoveAnyVisibleExits();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsDoorThreat() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasSpecificExitDoor(ADoor* Door) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasExit() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetUniqueExtis(TArray<ADoor*>& OutDoors) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EThreatLevel GetThreatLevel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetRandomExitDoor(ADoor*& Door) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ADoor* GetAttachedDoor() const;
    
    UFUNCTION(BlueprintCallable)
    void GenerateLookAtPoints();
    
};

