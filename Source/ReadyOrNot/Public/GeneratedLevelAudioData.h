#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "AudioBVHTree.h"
#include "AudioGraph.h"
#include "AudioPortalVolume.h"
#include "AudioReflectionProbe.h"
#include "AudioRoomVolume.h"
#include "GeneratedLevelAudioData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UGeneratedLevelAudioData : public UPrimaryDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(AssetRegistrySearchable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SourceLevelPackageName;
    
    UPROPERTY(AssetRegistrySearchable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasData;
    
    UPROPERTY(AssetRegistrySearchable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsUpToDate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FAudioPortalVolume> PortalVolumes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FAudioRoomVolume> RoomVolumes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FAudioReflectionProbe> ReflectionProbes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAudioBVHTree BVHTree;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAudioGraph Graph;
    
    UGeneratedLevelAudioData();

};

