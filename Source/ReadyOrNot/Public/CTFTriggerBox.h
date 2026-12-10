#pragma once
#include "CoreMinimal.h"
#include "Engine/TriggerBox.h"
#include "CTFTriggerBox.generated.h"

class AActor;
class UTextRenderComponent;

UCLASS(Blueprintable)
class READYORNOT_API ACTFTriggerBox : public ATriggerBox {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextRenderComponent* TextRender;
    
public:
    ACTFTriggerBox(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBeginOverlap(AActor* OverlappedActor, AActor* OtherActor);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool FulfillsRequirements();
    
};

