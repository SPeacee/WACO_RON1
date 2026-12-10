#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "Templates/SubclassOf.h"
#include "ActivityManager.generated.h"

class ACyberneticCharacter;
class ACyberneticController;
class UBaseActivity;
class UObject;

UCLASS(Blueprintable, Transient)
class READYORNOT_API UActivityManager : public UWorldSubsystem {//UTickableWorldSubsystem PIE Play in Editor crash fix
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnStartActivity, UBaseActivity*, Activity, ACyberneticController*, Controller);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnStartActivity OnStartActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UBaseActivity*> AllActivities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<UBaseActivity>, float> ActivityClassGlobalCooldownMap;
    
    UActivityManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActivityClassOnCooldown_WithTimeRemaining(TSubclassOf<UBaseActivity> Class, float& TimeRemaining) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActivityClassOnCooldown(TSubclassOf<UBaseActivity> Class) const;
    
    UFUNCTION(BlueprintCallable)
    static bool GiveActivityTo(UBaseActivity* InActivity, ACyberneticCharacter* InCharacter, bool bOverrideCurrentActivity, bool bClearActivityList);
    
    UFUNCTION(BlueprintCallable)
    static UBaseActivity* CreateActivity(UObject* ContextObject, TSubclassOf<UBaseActivity> InActivityClass, const FText& InActivityName, float InActivityStartDelay);
    
};

