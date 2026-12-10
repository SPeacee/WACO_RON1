#pragma once
#include "CoreMinimal.h"
#include "ESquadPosition.h"
#include "EStackupGenArea.h"
#include "TeamBaseActivity.h"
#include "TeamStackUpActivity.generated.h"

class ACyberneticCharacter;
class AStackUpActor;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UTeamStackUpActivity : public UTeamBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AStackUpActor* OccupiedStackUpActor;
    
    UTeamStackUpActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void PerformStackupStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformStackedStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformCheckStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void OnDoorOpened();
    
    UFUNCTION(BlueprintCallable)
    void OnDoorChecked();
    
    UFUNCTION(BlueprintCallable)
    bool IsCheckFinished() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticCharacter* GetCharacterAtSquadPositionInStackUpArea(ESquadPosition SquadPosition, EStackupGenArea StackUpArea) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticCharacter* GetCharacterAtHighestSquadPositionInStackUpArea(EStackupGenArea StackUpArea) const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void ExitStackupStage();
    
    UFUNCTION(BlueprintCallable)
    void ExitCheckStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterStackupStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterStackedStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterCheckStage();
    
    UFUNCTION(BlueprintCallable)
    bool CanPerformCheck() const;
    
};

