#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ObituaryForBone.h"
#include "ObituaryData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UObituaryData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FObituaryForBone> PointDeathMessages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> DefaultBulletDeathText;
    
    UObituaryData();

};

