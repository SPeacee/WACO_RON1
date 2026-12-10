#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Subsystems/WorldSubsystem.h"
#include "GasVolumesContainer.h"
#include "CSGasManager.generated.h"

class AActor;
class APepperProjectile;
class AReadyOrNotCharacter;
class UCSGasData;
class UCSGasManager;
class UEnvQuery;
class UGasVolumeComponent;
class UWorld;

UCLASS(Blueprintable)
class READYORNOT_API UCSGasManager : public UWorldSubsystem {//UTickableWorldSubsystem PIE Play in Editor crash fix
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UEnvQuery* GasGenerationQuery;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxGasPointsPerSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* NavVolumesContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCSGasData* GasData;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> GasSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector> SafePoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector> GasPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> CharactersInGasSourceRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> PepperbalLGasSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector NavModifierBoxExtents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, AActor*> QueryIdToGasSourceMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AActor*, FGasVolumesContainer> GasSourceToGasVolumesMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UGasVolumeComponent*> FreeGasVolumes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector> NewGasPoints;
    
public:
    UCSGasManager();

    UFUNCTION(BlueprintCallable)
    void RemoveGasSource(AActor* Source);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPepperCloudSpawned(FVector& Location);
    
    UFUNCTION(BlueprintCallable)
    void GetGasSources(TArray<AActor*>& OutGasSources);
    
    UFUNCTION(BlueprintCallable)
    int32 GetGasSourceCount();
    
    UFUNCTION(BlueprintCallable)
    void GetGasSafePoints(TArray<FVector>& OutGasSafePoints);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UCSGasManager* Get(UWorld* World);
    
    UFUNCTION(BlueprintCallable)
    void AddPepperballLocation(APepperProjectile* Projectile, FVector Location, FVector Normal);
    
    UFUNCTION(BlueprintCallable)
    void AddGasSource(AActor* Source);
    
};

