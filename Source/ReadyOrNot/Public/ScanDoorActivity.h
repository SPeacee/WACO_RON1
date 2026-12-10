#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "ScanDoorActivity.generated.h"

class ACyberneticCharacter;
class ADoor;
class ATrapActorAttachedToDoor;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UScanDoorActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADoor* Door;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticCharacter*> SpottedCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATrapActorAttachedToDoor* SpottedTrap;
    
public:
    UScanDoorActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TickScanStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void TickMoveToStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void TickCompleteStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    bool IsScanComplete() const;
    
    UFUNCTION(BlueprintCallable)
    void EnterScanStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterMoveToStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterCompleteStage();
    
    UFUNCTION(BlueprintCallable)
    bool CanStartScanning() const;
    
};

