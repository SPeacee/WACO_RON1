#pragma once
#include "CoreMinimal.h"
#include "Engine/Scene.h"
#include "ENVGStyle.h"
#include "Headwear.h"
#include "Templates/SubclassOf.h"
#include "NightvisionGoggles.generated.h"

class UDamageType;
class UMaterialParameterCollection;
class UTexture2D;
class UUserWidget;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API ANightvisionGoggles : public AHeadwear {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* SpawnedWidget;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* Green_LUT;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* White_LUT;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PostProcessingEffectName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* GlobalMaterialParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NVGGlobalParameterName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> NightVisionFirstPersonWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FirstPersonCameraOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ENVGStyle NvgStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPostProcessSettings NightVisionPostProcess;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bNVGOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bTogglingNVG;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UDamageType>> BlockDamageTypesWhileActive;
    
    ANightvisionGoggles(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SpawnNightvisionWidget();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetTogglingNVG(bool bNewTogglingNVG);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnNightvisionDeactivated();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnNightvisionActivated();
    
    UFUNCTION(BlueprintCallable)
    void DestroyNightvisionWidget();
    
};

