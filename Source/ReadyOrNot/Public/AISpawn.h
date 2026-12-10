#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AnimDebugLocoInfo.h"
#include "ETeamType.h"
#include "SpawnData.h"
#include "Templates/SubclassOf.h"
#include "AISpawn.generated.h"

class ABaseWeapon;
class ACyberneticCharacter;
class UAIArchetypeData;
class UArrowComponent;
class USceneComponent;
class UBillboardComponent; //Framework

UCLASS(Blueprintable)
class READYORNOT_API AAISpawn : public AActor {
    GENERATED_BODY()
public:
    // Framework
    void OnConstruction(const FTransform& Transform) override;
#if WITH_EDITORONLY_DATA
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorSprite;
#endif
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnabled: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowExplosiveVestSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpawnChance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 GroupID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSpawnData> SpawnArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ABaseWeapon> GlobalWeaponOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAIArchetypeData* ArchetypeOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* SpawnedCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPassAIAnimDebugDataToCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAnimDebugLocoInfo AIAnimDebugLocoInfo;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* DefaultScene;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UArrowComponent* SpawnDirection;
    
public:
    AAISpawn(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ETeamType GetSpawningTeamType(const FSpawnData& Sd);
    
    UFUNCTION(BlueprintCallable)
    bool DoSpawn();
    
};

