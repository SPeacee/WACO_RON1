#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "WorldBuildingPlacementActor.generated.h"

class ACyberneticController;
class UBaseActivity;
class UMoveActivity;
class USceneComponent;
class UWorldBuildingActivity;

UCLASS(Blueprintable)
class READYORNOT_API AWorldBuildingPlacementActor : public AActor {
    GENERATED_BODY()
public:
    // Framework
#if WITH_EDITORONLY_DATA
    /** Billboard Component displayed in editor */
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UBillboardComponent> SpriteEditor;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UArrowComponent> ArrowDirection;
#endif

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UWorldBuildingActivity> Activity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticController* InUseByController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWorldBuildingActivity* ActivityInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMoveActivity* MoveToActivityInstance;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* DefaultScene;
    
public:
    AWorldBuildingPlacementActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnWorldBuildingActivityFinished(UBaseActivity* InActivity, ACyberneticController* CyberneticController);
    
};

