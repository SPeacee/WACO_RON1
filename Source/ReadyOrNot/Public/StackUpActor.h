#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ESquadPosition.h"
#include "Components/ArrowComponent.h"
#include "StackUpActor.generated.h"

class AController;
class ADoor;
class USceneComponent;
class UCapsuleComponent;

UCLASS(Blueprintable) // Remove NotPlaceable
class READYORNOT_API AStackUpActor : public AActor {
    GENERATED_BODY()
public:
    // Framework
    void OnConstruction(const FTransform& Transform) override;

#if WITH_EDITORONLY_DATA
public:
    /** Billboard Component displayed in editor */
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UBillboardComponent> EditorSprite;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UArrowComponent> EditorArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UArrowComponent> EditorDoorArrow;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UCapsuleComponent> EditorCapsule;
 
    // Framework
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "StackUpActor|Debug", meta = (AllowPrivateAccess = true))
    bool bSelected;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "StackUpActor|Debug", meta = (AllowPrivateAccess = true))
    bool bShowCapsule;

    UFUNCTION(CallInEditor, BlueprintCallable, Category = "StackUpActor")
    void RemoveLinksToDoor();

#endif

public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* DefaultScene;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 Depth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "StackUpActor|Code", meta=(AllowPrivateAccess=true))
    AController* OccupiedBy;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESquadPosition StackUpPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADoor* LinkedDoor;
    
public:
    AStackUpActor(const FObjectInitializer& ObjectInitializer);

};

