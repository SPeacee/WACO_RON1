#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UseabilityInterface.h"
#include "MemorialViewer.generated.h"

class UInteractableComponent;
class USceneComponent;
class UUserWidget;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API AMemorialViewer : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* RootSceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UUserWidget* Widget;
    
public:
    AMemorialViewer(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

