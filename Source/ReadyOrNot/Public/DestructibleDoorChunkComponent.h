#pragma once
#include "CoreMinimal.h"
#include "Components/StaticMeshComponent.h"
#include "DestructibleDoorChunkComponent.generated.h"

class UDestructibleDoorChunkComponent;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UDestructibleDoorChunkComponent : public UStaticMeshComponent {
    GENERATED_BODY()
public: // Changed this to public from private to make editor scripting easier
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsDoorHandle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsHinge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCannotKickIfDestroyed;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UDestructibleDoorChunkComponent*> SupportChunks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Health;
    
    UDestructibleDoorChunkComponent(const FObjectInitializer& ObjectInitializer);

};

