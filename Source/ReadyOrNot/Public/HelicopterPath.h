#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "HelicopterPath.generated.h"

class AHelicopterPathNode;

UCLASS(Blueprintable)
class READYORNOT_API AHelicopterPath : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AHelicopterPathNode*> PathNodes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInterruptOnTargetFound;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AHelicopterPathNode* CurrentNode;
    
public:
    AHelicopterPath(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ResetPath(bool bMoveToNearest, FVector helicopterLocation);
    
    UFUNCTION(BlueprintCallable)
    void NextNode();
    
    UFUNCTION(BlueprintCallable)
    AHelicopterPathNode* GetCurrentNode();
    
};

