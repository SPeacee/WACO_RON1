#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "LaserEmitterSpec.generated.h"

class ALensFlare;
class UParticleSystem;

USTRUCT(BlueprintType)
struct FLaserEmitterSpec {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AttachSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* LaserParticle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* LaserBeamEnd;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ALensFlare> LensFlareClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequireNVG;
    
    READYORNOT_API FLaserEmitterSpec();
};

