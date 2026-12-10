#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UseabilityInterface.h"
#include "EvidenceExtractionDevice.generated.h"

class APlayerCharacter;
class UInteractableComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API AEvidenceExtractionDevice : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* StaticMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EvidenceExtractionTime;
    
public:
    AEvidenceExtractionDevice(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void TryExtractEvidence(APlayerCharacter* EvidencePossessor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsExtracting() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasEvidenceToExtract() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanStartExtraction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanCollectEvidence() const;
    

    // Fix for true pure virtual functions not being implemented
};

