#pragma once
#include "CoreMinimal.h"
#include "AIAction.h"
#include "KickDoorAction.generated.h"

class ACyberneticController;
class ADoor;
class UBaseActivity;
class UKickDoorActivity;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UKickDoorAction : public UAIAction {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UKickDoorActivity* KickDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ADoor* TargetDoor;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBreachDoorInOneKick;
    
    UKickDoorAction();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnBreachFinishedBP();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnBreachFinished(UBaseActivity* Activity, ACyberneticController* Controller);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    ADoor* GetTargetDoor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ADoor* GetCurrentTargetDoor() const;
    
};

