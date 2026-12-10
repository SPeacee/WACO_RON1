#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PolicePresenceTestActor.generated.h"

class UBillboardComponent;
class USceneComponent;

UCLASS(Blueprintable)
class READYORNOT_API APolicePresenceTestActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* Scene;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* Police;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* suspect;
    
    APolicePresenceTestActor(const FObjectInitializer& ObjectInitializer);

};

