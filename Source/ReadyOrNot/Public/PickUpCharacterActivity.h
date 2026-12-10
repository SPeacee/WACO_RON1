#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "PickUpCharacterActivity.generated.h"

class AReadyOrNotCharacter;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UPickUpCharacterActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* PickUpCharacter;
    
    UPickUpCharacterActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TickPickUpStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    bool IsPlaceDownComplete() const;
    
    UFUNCTION(BlueprintCallable)
    void EnterTransitStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterPlaceDownStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterPickUpStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterMoveToStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterCompleteStage();
    
    UFUNCTION(BlueprintCallable)
    bool CanTransitNow() const;
    
    UFUNCTION(BlueprintCallable)
    bool CanPlaceDownNow() const;
    
    UFUNCTION(BlueprintCallable)
    bool CanPickUpNow() const;
    
};

