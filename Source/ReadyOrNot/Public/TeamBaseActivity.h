#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BaseActivity.h"
#include "ESquadPosition.h"
#include "Templates/SubclassOf.h"
#include "TeamBaseActivity.generated.h"

class ABaseItem;
class ACyberneticCharacter;
class AReadyOrNotCharacter;

UCLASS(Abstract, Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UTeamBaseActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESquadPosition OverrideSquadPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESquadPosition PreviousSquadPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSwapping;
    
    UTeamBaseActivity();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasTeamReachedPosition(float Tolerance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AReadyOrNotCharacter* GetSquadLeader() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticCharacter* GetCharacterWithItem(TSubclassOf<ABaseItem> ItemClass) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticCharacter* GetCharacterClosestToLocation(const FVector& TestLocation) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticCharacter* GetCharacterClosestToCharacter(ACyberneticCharacter* InCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticCharacter* GetCharacterAtSquadPosition(ESquadPosition SquadPosition) const;
    
};

