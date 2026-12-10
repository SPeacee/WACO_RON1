#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ERoomSize.h"
#include "RoomVisualizer.generated.h"

class ADoor;
class ARoomVisualizer;
class AThreatAwarenessActor;
class USceneComponent;

UCLASS(Blueprintable, NotPlaceable)
class READYORNOT_API ARoomVisualizer : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* DefaultScene;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OwningRoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> Doors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AThreatAwarenessActor*> Threats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, meta=(AllowPrivateAccess=true))
    TArray<ARoomVisualizer*> ConnectingRooms;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ERoomSize Size;
    
public:
    ARoomVisualizer(const FObjectInitializer& ObjectInitializer);

};

