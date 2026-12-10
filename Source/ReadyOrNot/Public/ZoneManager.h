#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Info.h"
#include "ECurrentZoneTransitionState.h"
#include "ZoneManager.generated.h"

class ACombatMoveZone;
class ACyberneticCharacter;

UCLASS(Blueprintable)
class READYORNOT_API AZoneManager : public AInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACombatMoveZone*> AllZones;
    
public:
    AZoneManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool HasValidZone(ACyberneticCharacter* Character, ECurrentZoneTransitionState ZoneDirection);
    
    UFUNCTION(BlueprintCallable)
    ACombatMoveZone* FindNextZone(ACyberneticCharacter* Character);
    
};

