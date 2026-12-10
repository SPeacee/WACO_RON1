#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UseabilityInterface.h"
#include "LoadoutPortal.generated.h"

class ADirectionalLight;
class ALevelSequenceActor;
class APlayerController;
class APostProcessVolume;
class UInteractableComponent;
class ULevelSequence;
class ULevelSequencePlayer;
class ULightComponent;
class ULoadout_V2;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API ALoadoutPortal : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> CompsToOutline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<ULightComponent*> LightsToEnable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelSequence* LevelSequence;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelSequencePlayer* LevelSequencePlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ALevelSequenceActor* LevelSequenceActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOpenCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LightActorsOfTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULoadout_V2* LoadoutWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* CurrentController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADirectionalLight*> HiddenDirectionalLights;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APostProcessVolume*> HiddenPostProcessVolumes;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequireExplicitSave;
    
    ALoadoutPortal(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnLoadoutUnloaded();
    
    UFUNCTION(BlueprintCallable)
    void OnLoadoutShown();
    
    UFUNCTION(BlueprintCallable)
    void OnLoadoutLoaded();
    
    UFUNCTION(BlueprintCallable)
    void OnLoadoutHidden();
    
    UFUNCTION(BlueprintCallable)
    void OnLoadoutFadeout();
    
    UFUNCTION(BlueprintCallable)
    void OnLoadoutFadeIn();
    
public:
    UFUNCTION(BlueprintCallable)
    void LoadLoadout();
    

    // Fix for true pure virtual functions not being implemented
};

