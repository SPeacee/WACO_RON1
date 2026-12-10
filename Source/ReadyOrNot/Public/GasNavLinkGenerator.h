#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GasNavLinkGenerator.generated.h"

class UBillboardComponent;

UCLASS(Blueprintable)
class READYORNOT_API AGasNavLinkGenerator : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* BillboardComponent;
    
    AGasNavLinkGenerator(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void GenerateNavLinks();
    
};

