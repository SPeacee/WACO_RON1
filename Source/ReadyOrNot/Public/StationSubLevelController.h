#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "StationSubLevelController.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API AStationSubLevelController : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LevelToLoad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EnableAfterCompleting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DisableAfterCompleting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsMultiplayerOnly;
    
public:
    AStationSubLevelController(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetStreamingLevelOptions() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetCampaignLevelOptions() const;
    
};

