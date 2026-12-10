#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ShotDetectionVolume.generated.h"

class ABaseWeapon;
class APlayerCharacter;
class UBoxComponent;

UCLASS(Blueprintable)
class READYORNOT_API AShotDetectionVolume : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* Bounds;
    
    AShotDetectionVolume(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnShotFired(ABaseWeapon* FiringWeapon, APlayerCharacter* FiringPlayer);
    
};

