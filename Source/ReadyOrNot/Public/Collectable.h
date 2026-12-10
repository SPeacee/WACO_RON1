#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UseabilityInterface.h"
#include "Collectable.generated.h"

class UProgressionRequirement;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API ACollectable : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ItemName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ItemDescription;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> RequiredTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UProgressionRequirement*> RequiredProgression;
    
    ACollectable(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

