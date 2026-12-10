#pragma once
#include "CoreMinimal.h"
#include "Components/SceneComponent.h"
#include "CacheRetrievalPoint.generated.h"

class ACyberneticCharacter;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UCacheRetrievalPoint : public USceneComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* UsingCharacter;
    
    UCacheRetrievalPoint(const FObjectInitializer& ObjectInitializer);

};

