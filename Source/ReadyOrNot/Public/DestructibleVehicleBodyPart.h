#pragma once
#include "CoreMinimal.h"
#include "Components/StaticMeshComponent.h"
#include "DestructibleVehicleBodyPart.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UDestructibleVehicleBodyPart : public UStaticMeshComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanBeShotOff;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Health;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bBroken;
    
    UDestructibleVehicleBodyPart(const FObjectInitializer& ObjectInitializer);

};

