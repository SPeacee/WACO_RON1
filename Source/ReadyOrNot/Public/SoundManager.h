#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "SoundManager.generated.h"

class APortalVolume;
class AReflectionProbe;
class ARoomVolume;
class UBVHNode;
class UGeneratedLevelAudioData;
class ULevelStreaming;
class USoundManager;
class USoundSource;
class UWorld;

UCLASS(Blueprintable)
class READYORNOT_API USoundManager : public UWorldSubsystem {//UTickableWorldSubsystem PIE Play in Editor crash fix
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceLegacySound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasFinishedSetup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APortalVolume*> PortalVolumes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ARoomVolume*> RoomVolumes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReflectionProbe*> ReflectionProbes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<USoundSource*> ActiveSoundSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<USoundSource*> InactiveSoundSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBVHNode* RootBVHNode;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ULevelStreaming* SteamingAudioLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UGeneratedLevelAudioData* LoadedAudioData;
    
public:
    USoundManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static USoundManager* Get(UWorld* World);
    
};

