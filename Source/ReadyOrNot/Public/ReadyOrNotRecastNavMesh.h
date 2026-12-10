#pragma once
#include "CoreMinimal.h"
#include "NotifyingRecastNavMesh.h"
#include "ReadyOrNotRecastNavMesh.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API AReadyOrNotRecastNavMesh : public ANotifyingRecastNavMesh {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDrawStairPoints;
    
public:
    AReadyOrNotRecastNavMesh(const FObjectInitializer& ObjectInitializer);

};

