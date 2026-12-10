#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BasePreviewCharacter.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ABasePreviewCharacter : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> AnimNotifyAttachments;
    
    ABasePreviewCharacter(const FObjectInitializer& ObjectInitializer);

};

