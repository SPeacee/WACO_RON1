#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "UseabilityInterface.h"
#include "CollectableViewer.generated.h"

class ACollectable;
class ACollectableViewController;
class UInteractableComponent;

UCLASS(Blueprintable)
class READYORNOT_API ACollectableViewer : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACollectable> CollectableClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bGrantAchievement;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACollectableViewController* ViewController;
    
public:
    ACollectableViewer(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

