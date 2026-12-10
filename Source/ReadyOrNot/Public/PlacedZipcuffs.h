#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PlacedZipcuffs.generated.h"

class USkeletalMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API APlacedZipcuffs : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* ZipcuffMesh;
    
    APlacedZipcuffs(const FObjectInitializer& ObjectInitializer);

};

