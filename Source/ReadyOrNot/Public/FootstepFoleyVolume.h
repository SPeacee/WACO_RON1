#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Volume.h"
#include "FootstepFoleyVolume.generated.h"

class AActor;
class UFMODEvent;

UCLASS(Blueprintable)
class READYORNOT_API AFootstepFoleyVolume : public AVolume {
    GENERATED_BODY()

// Framework
#if WITH_EDITORONLY_DATA
public:
    /** Billboard Component displayed in editor */
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UBillboardComponent> SpriteEditor;
#endif

public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* FootstepFoleyEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* FootstepFoleyEventFirstPerson;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bNPCsTriggerFootstepFoley;
    
    AFootstepFoleyVolume(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnOverlapEnd(AActor* OverlappedActor, AActor* OtherActor);
    
    UFUNCTION(BlueprintCallable)
    void OnOverlapBegin(AActor* OverlappedActor, AActor* OtherActor);
    
};

