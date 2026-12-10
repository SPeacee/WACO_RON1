#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BaseActivity.h"
#include "NavGenerationParameters.h"
#include "BaseCombatMoveActivity.generated.h"

class UBaseCombatActivity;

UCLASS(Abstract, Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UBaseCombatMoveActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseCombatActivity* OwningCombatActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 FailureCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastSuccessTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastFailTime;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseActivity* InterruptActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequireMagazineWeapon;
    
public:
    UBaseCombatMoveActivity();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RequestCombatMove_Blueprint(float DeltaTime);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasLOSToEnemy() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasAnyOtherCombatMoveGotLocation(const FVector& TestLocation, float Tolerance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UBaseActivity* GetInterruptActivity() const;
    
    UFUNCTION(BlueprintCallable)
    void GenerateNavigablePoints(const FVector& GenAroundLoc, const FNavGenerationParameters& NavGenerationParameters, TArray<FVector>& OutLocations);
    
protected:
    UFUNCTION(BlueprintCallable)
    void FinishCombatMove(bool bSuccess);
    
};

