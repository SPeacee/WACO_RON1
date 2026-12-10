#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/KismetMathLibrary.h"
#include "ETeamType.h"
#include "MoraleChangeInfo.h"
#include "MoraleDamageTraceParameters.h"
#include "ResourceComponent.h"
#include "MoraleComponent.generated.h"

class ACyberneticCharacter;
class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UMoraleComponent : public UResourceComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* OwnerCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartingMorale;
    
    UMoraleComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    static void ResetMoraleOnCharacter(ACyberneticCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    static void LowerMoraleOnCharacter(ACyberneticCharacter* Character, float MoraleValue, FName Reason);
    
    UFUNCTION(BlueprintCallable)
    static void IncreaseMoraleOnCharacter(ACyberneticCharacter* Character, float MoraleValue, FName Reason);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<FName, FMoraleChangeInfo> GetMoraleGainHistory();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<FName, FMoraleChangeInfo> GetMoraleDamageHistory();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetMorale() const;
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ApplyRadialMoraleDamageWithFalloff(const UObject* WorldContextObject, FVector Location, float Damage, float InnerRadius, float OuterRadius, FMoraleDamageTraceParameters LOSParameters, TArray<ETeamType> Teams, TEnumAsByte<EEasingFunc::Type> FalloffCurve, FName Reason);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ApplyRadialMoraleDamage(const UObject* WorldContextObject, FVector Location, float Damage, float Radius, FMoraleDamageTraceParameters LOSParameters, TArray<ETeamType> Teams, FName Reason);
    
};

