#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Subsystems/WorldSubsystem.h"
#include "LevelDataLookupTable.h"
#include "MissionInformationSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UMissionInformationSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLevelDataLookupTable CachedLevelData;
    
public:
    UMissionInformationSubsystem();

    UFUNCTION(BlueprintCallable)
    float GetTrueNorthAngleInDegrees() const;
    
    UFUNCTION(BlueprintCallable)
    FDateTime GetStartingZuluTime() const;
    
    UFUNCTION(BlueprintCallable)
    FDateTime GetStartingLocalTime() const;
    
    UFUNCTION(BlueprintCallable)
    float GetSeaLevelOffsetInCentimeters() const;
    
    UFUNCTION(BlueprintCallable)
    FTimespan GetLocalTimeZoneOffset() const;
    
    UFUNCTION(BlueprintCallable)
    FVector2D GetLatitudeAndLongitude() const;
    
    UFUNCTION(BlueprintCallable)
    FText GetFriendlyMissionName() const;
    
    UFUNCTION(BlueprintCallable)
    FText GetFriendlyLocationName() const;
    
    UFUNCTION(BlueprintCallable)
    FDateTime GetCurrentZuluTime() const;
    
    UFUNCTION(BlueprintCallable)
    FDateTime GetCurrentLocalTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FLevelDataLookupTable GetCachedLevelData() const;
    
};

