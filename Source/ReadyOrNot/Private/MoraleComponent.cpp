#include "MoraleComponent.h"

UMoraleComponent::UMoraleComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ResourceName = TEXT("Morale");
    this->OwnerCharacter = NULL;
    this->StartingMorale = 1.00f;
}

void UMoraleComponent::ResetMoraleOnCharacter(ACyberneticCharacter* Character) {
}

void UMoraleComponent::LowerMoraleOnCharacter(ACyberneticCharacter* Character, float MoraleValue, FName Reason) {
}

void UMoraleComponent::IncreaseMoraleOnCharacter(ACyberneticCharacter* Character, float MoraleValue, FName Reason) {
}

TMap<FName, FMoraleChangeInfo> UMoraleComponent::GetMoraleGainHistory() {
    return TMap<FName, FMoraleChangeInfo>();
}

TMap<FName, FMoraleChangeInfo> UMoraleComponent::GetMoraleDamageHistory() {
    return TMap<FName, FMoraleChangeInfo>();
}

float UMoraleComponent::GetMorale() const {
    return 0.0f;
}

void UMoraleComponent::ApplyRadialMoraleDamageWithFalloff(const UObject* WorldContextObject, FVector Location, float Damage, float InnerRadius, float OuterRadius, FMoraleDamageTraceParameters LOSParameters, TArray<ETeamType> Teams, TEnumAsByte<EEasingFunc::Type> FalloffCurve, FName Reason) {
}

void UMoraleComponent::ApplyRadialMoraleDamage(const UObject* WorldContextObject, FVector Location, float Damage, float Radius, FMoraleDamageTraceParameters LOSParameters, TArray<ETeamType> Teams, FName Reason) {
}


