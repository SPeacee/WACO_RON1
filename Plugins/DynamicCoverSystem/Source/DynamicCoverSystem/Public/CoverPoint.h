#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CoverDirection.h"
#include "CoverRail.h"
#include "ECrouchCoverType.h"
#include "EStandCoverType.h"
#include "CoverPoint.generated.h"

class USceneComponent;
class UTextRenderComponent;
class UStaticMeshComponent;
class UArrowComponent;

//UCLASS(Blueprintable, NotPlaceable)
UCLASS(Blueprintable, hideCategories = (Rendering, Replication, Input, Base, Collision, Shape, OverlapCapsule, HLOD, Physics, Networking, LevelInstance, ActorTick, Events, WorldPartition))
class DYNAMICCOVERSYSTEM_API ACoverPoint : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AActor> CoverActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCoverRail CoverRail;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCoverDirection StandCoverDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCoverDirection CrouchCoverDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Index;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsCrouchOnlyCover: 1;

    // Framework
    void OnConstruction(const FTransform& Transform) override;


    // Framework
#if WITH_EDITORONLY_DATA

    UPROPERTY(BlueprintReadWrite, Category = "CoverPoint|Debug", EditAnywhere, meta = (AllowPrivateAccess = true, ExposeOnSpawn = true))
    FVector Location_EditorOnly;
    
    UPROPERTY(BlueprintReadWrite, Category = "CoverPoint|Debug", EditAnywhere, meta = (AllowPrivateAccess = true, ExposeOnSpawn = true))
    bool bFixedLocation;

    UPROPERTY(BlueprintReadWrite, Category = "CoverPoint|Debug", EditAnywhere, meta = (AllowPrivateAccess = true))
    bool bOpaque;

    UPROPERTY(BlueprintReadWrite, Category = "CoverPoint|Debug", EditAnywhere, meta = (AllowPrivateAccess = true))
    bool bSelected;

    UPROPERTY(BlueprintReadWrite, Category = "CoverPoint", meta = (AllowPrivateAccess = true, MakeEditWidget = true))
    FVector CoverRailEnd;

    UPROPERTY(BlueprintReadWrite, Category = "CoverPoint", meta = (AllowPrivateAccess = true, MakeEditWidget = true))
    FVector CoverRailStart;

    UPROPERTY(BlueprintReadWrite, Category = "CoverPoint", meta = (AllowPrivateAccess = true))
    TArray<FVector> CoverPoints;

    /** Billboard Component displayed in editor */
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UBillboardComponent> SpriteCrouchEditor;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UBillboardComponent* SpriteWallEditor;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UTextRenderComponent* IndexTextComponent;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UStaticMeshComponent* RailBoxPreview;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UArrowComponent> ArrowLeftWall;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UArrowComponent> ArrowRightWall;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UArrowComponent> ArrowLeft;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UArrowComponent> ArrowRight;

    UFUNCTION(CallInEditor, BlueprintCallable, Category = "CoverPoint")
    void NormalizeDirs();

    UFUNCTION(CallInEditor, BlueprintCallable, Category = "CoverPoint")
    void GetDirsFromSelf();

#endif //WITH_EDITORONLY_DATA
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bOverrideCoverType: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EStandCoverType StandCoverType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECrouchCoverType CrouchCoverType;
    
public:
    ACoverPoint(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void StopPreviewCoverAnim();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetStandCoverType(const EStandCoverType& NewCoverType);
    
    UFUNCTION(BlueprintCallable)
    void SetCrouchCoverType(const ECrouchCoverType& NewCoverType);
    
protected:
    UFUNCTION(BlueprintCallable)
    void ResetCoverTypes();
    
    UFUNCTION(BlueprintCallable)
    void PreviewCoverAnim();
    
};

