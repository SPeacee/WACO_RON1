#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/PlayerStart.h"
#include "PlayerStart_VIP_Spawn.generated.h"

class UArrowComponent;
class UBoxComponent;
class UTextRenderComponent;

UCLASS(Blueprintable)
class READYORNOT_API APlayerStart_VIP_Spawn : public APlayerStart {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHasVisited: 1;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText VIPSpawnDescriptor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SuffixNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* SpawnBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextRenderComponent* TextRender;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArrowComponent* SpawnDirection;
    
public:
    APlayerStart_VIP_Spawn(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetVIPSpawnDescriptor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRotator GetSpawnDirection();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetRandomSpawnPoint();
    
};

