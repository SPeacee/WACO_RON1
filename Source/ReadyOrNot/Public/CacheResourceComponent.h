#pragma once
#include "CoreMinimal.h"
#include "ECacheItemTypes.h"
#include "ResourceComponent.h"
#include "CacheResourceComponent.generated.h"

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UCacheResourceComponent : public UResourceComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECacheItemTypes> ItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ResourceCountToGrab;
    
    UCacheResourceComponent(const FObjectInitializer& ObjectInitializer);

};

