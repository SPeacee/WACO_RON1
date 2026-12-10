#pragma once
#include "CoreMinimal.h"
#include "CharacterLookOverride.h"
#include "ReadyOrNotGameMode_PVP.h"
#include "SpawnData.h"
#include "DefusalGM.generated.h"

class AAISpawn;
class ABombActor;
class APlayerCharacter;
class APlayerController;
class APlayerStart;
class USkeletalMesh;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API ADefusalGM : public AReadyOrNotGameMode_PVP {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABombActor* SelectedBombActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AAISpawn*> SpawnPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerStart* SwatSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerStart* SuspectSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<APlayerCharacter*, FCharacterLookOverride> CharacterLookMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USkeletalMesh* BlankFaceMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APlayerController*> PendingPlayerSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSpawnData> SuspectSpawnData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USkeletalMesh* SuspectFPArmsOverride;
    
public:
    ADefusalGM(const FObjectInitializer& ObjectInitializer);

};

