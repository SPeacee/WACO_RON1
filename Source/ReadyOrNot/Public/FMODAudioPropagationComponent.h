#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "FMODAudioComponent.h"
#include "FMODBlueprintStatics.h"
#include "MODParam.h"
#include "FMODAudioPropagationComponent.generated.h"

class UFMODEvent;
class USceneComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UFMODAudioPropagationComponent : public UFMODAudioComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector AudioPlayLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float volumeToSet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float silentDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OcclusionAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float minDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPlayPropagation;
    
public:
    UFMODAudioPropagationComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void PlayEventAttached(UFMODEvent* EventToPlay, USceneComponent* CompToAttach, FName AttachPoint, TArray<FMODParam> Params);
    
    UFUNCTION(BlueprintCallable)
    FFMODEventInstance PlayEvent(UFMODEvent* EventToPlay, FVector Origin, TArray<FMODParam> Params);
    
    UFUNCTION(BlueprintCallable)
    bool CheckOcclusion();
    
};

