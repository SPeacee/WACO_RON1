#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BaseActivity.h"
#include "DoorInteractionActivity.generated.h"

class ADoor;
class UAnimMontage;

UCLASS(Abstract, Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UDoorInteractionActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADoor* Door;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CommandLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector OriginalLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bReturnToPositionAfterInteraction: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDisablePlayerDoorInteraction: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHadShieldEquipped: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString InteractionAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MoveStyleOverride;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* InteractionAnimMontage;
    
public:
    UDoorInteractionActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TickReturnStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    bool ShouldGetInPosition() const;
    
    UFUNCTION(BlueprintCallable)
    void PerformInteractStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformGetInPositionStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void OnInteractionEnd();
    
    UFUNCTION(BlueprintCallable)
    void OnInteractionBegin();
    
    UFUNCTION(BlueprintCallable)
    void OnDoorOpened();
    
    UFUNCTION(BlueprintCallable)
    void OnDoorMovementBlocked();
    
    UFUNCTION(BlueprintCallable)
    void OnDoorClosed();
    
    UFUNCTION(BlueprintCallable)
    void OnDoorBroken();
    
    UFUNCTION(BlueprintCallable)
    void ExitReturnStage();
    
    UFUNCTION(BlueprintCallable)
    void ExitInteractStage();
    
    UFUNCTION(BlueprintCallable)
    void ExitGetInPositionStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterReturnStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterInteractStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterGetInPositionStage();
    
    UFUNCTION(BlueprintCallable)
    bool CanReturn() const;
    
    UFUNCTION(BlueprintCallable)
    bool CanInteract() const;
    
};

