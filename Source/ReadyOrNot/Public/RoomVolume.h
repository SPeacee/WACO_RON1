#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Volume.h"
#include "RoomVolume.generated.h"

class AActor;
class AReflectionProbe;

UCLASS(Blueprintable)
class READYORNOT_API ARoomVolume : public AVolume {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RoomGroupID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AActor*> OverlappingActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReflectionProbe* ReflectionProbe;
    
    ARoomVolume(const FObjectInitializer& ObjectInitializer);

};

