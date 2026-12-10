#pragma once
#include "CoreMinimal.h"
#include "Engine/HitResult.h"
#include "LevelSequenceActor.h"
#include "CanUse.h"
#include "RespondToPlayerGaze.h"
#include "ASequenceInteraction.generated.h"

class AActor;
class APlayerCharacter;
class UBoxComponent;
class UPrimitiveComponent;

UCLASS(Blueprintable)
class READYORNOT_API AASequenceInteraction : public ALevelSequenceActor, public ICanUse, public IRespondToPlayerGaze {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAutoActivateInRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ReferencedCharacterViewTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* RadiusComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerCharacter* LastPlayedSequencerCharacter;
    
    AASequenceInteraction(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnSequencerFinished();
    
    UFUNCTION(BlueprintCallable)
    void OnBoxOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION(BlueprintCallable)
    void OnBoxEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    

    // Fix for true pure virtual functions not being implemented
};

