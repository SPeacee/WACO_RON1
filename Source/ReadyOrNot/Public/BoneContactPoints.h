#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "BoneContactPoint.h"
#include "BoneContactPoints.generated.h"

UCLASS(Blueprintable)
class UBoneContactPoints : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FBoneContactPoint> Points;
    
    UBoneContactPoints();

};

