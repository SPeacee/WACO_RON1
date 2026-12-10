#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Engine/EngineTypes.h"
#include "Engine/Scene.h"
#include "ScopeModifications.h"
#include "ScopeVariableZoomLevel.h"
#include "WeaponAttachment.h"
#include "ScopedWeaponAttachment.generated.h"

class ABaseWeapon;
class UMaterialInstanceDynamic;
class USceneCaptureComponent2D;
class UTexture2D;
class UTextureRenderTarget2D;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UScopedWeaponAttachment : public UWeaponAttachment {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FScopeModifications> ScopeMods;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasVariableZoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VariableZoomTransitionSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultVariableFOVIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FScopeVariableZoomLevel> VariableZoomLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ZoomFOVAddition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ZoomInSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ZoomOutSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSupportsCowitness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseScopeEffect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> ScopeReticle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUsePipRendering;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ESceneCaptureSource> CaptureSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverridePostProcessSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bNeedInventoryUpdate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPostProcessSettings OverridePostProcessSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PipMaterialIdx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PipFOV;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlayerCameraFOVMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* PipRenderDynamicMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneCaptureComponent2D* PipSceneCapture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTextureRenderTarget2D* PipRenderTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D PipResolution;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentPIPZoomPercentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TargetPIPZoomPercentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VariableZoomIndex;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxZoomSensitivityReserve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinZoomSensitivityMultiplier;
    
public:
    UScopedWeaponAttachment(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void IncrementZoomIndex();
    
    UFUNCTION(BlueprintCallable)
    FTransform GetSecondarySightsMeshspace(ABaseWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable)
    FScopeModifications GetScopeMods(ABaseWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FScopeVariableZoomLevel GetMinimumZoomLevel() const;
    
    UFUNCTION(BlueprintCallable)
    float GetMeshspaceOffsetVertical(ABaseWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable)
    float GetMeshspaceOffsetHorizontal(ABaseWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable)
    float GetMeshspaceOffsetDistance(ABaseWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FScopeVariableZoomLevel GetMaximumZoomLevel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FScopeVariableZoomLevel GetCurrentZoomLevel() const;
    
    UFUNCTION(BlueprintCallable)
    FTransform GetCantedSightsMeshspace(ABaseWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable)
    FTransform GetAimingMeshspaceWithScopeOffsets(ABaseWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable)
    void DecrementZoomIndex();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanZoomOptic();
    
};

