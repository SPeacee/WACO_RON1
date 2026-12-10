#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Subsystems/WorldSubsystem.h"
#include "CoverSystem.generated.h"

UCLASS(Blueprintable, Transient)
class DYNAMICCOVERSYSTEM_API UCoverSystem : public UWorldSubsystem {//UTickableWorldSubsystem PIE Play in Editor crash fix
    GENERATED_BODY()
public:
    UCoverSystem();

    UFUNCTION(BlueprintCallable)
    bool ReleaseCover(const FVector& InCoverPoint);
    
    UFUNCTION(BlueprintCallable)
    bool OccupyCover(const FVector& InCoverPoint);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCoverPointOccupied(const FVector& InCoverLocation) const;
    
};

