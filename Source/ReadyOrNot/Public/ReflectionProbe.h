#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ReflectionProbe.generated.h"

class AReflectionProbe;
class UFMODAudioComponent;

UCLASS(Blueprintable)
class READYORNOT_API AReflectionProbe : public AActor {
    GENERATED_BODY()
public:
    // Framework
    void OnConstruction(const FTransform& Transform) override;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UFMODAudioComponent* AudioComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RoomSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Volume;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReflectionProbe*> SiblingProbes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDeleteOnRegeneration;
    
    AReflectionProbe(const FObjectInitializer& ObjectInitializer);

};

