#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "ERosterSquadPosition.h"
#include "RosterActiveTraitInfo.h"
#include "RosterLoadout.h"
#include "RosterSelectionWidget.generated.h"

class UCommanderProfile;
class URosterCharacter;
class URosterManager;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API URosterSelectionWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterManager* RosterManager;
    
public:
    URosterSelectionWidget();

    UFUNCTION(BlueprintCallable)
    void SetSquadCharacter(URosterCharacter* Character, ERosterSquadPosition Position);
    
    UFUNCTION(BlueprintCallable)
    void SendCharacterToTherapist(URosterCharacter* Character);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshRosterEvent();
    
    UFUNCTION(BlueprintCallable)
    void RefreshRoster();
    
    UFUNCTION(BlueprintCallable)
    void RecruitCharacter(URosterCharacter* Character);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCharactersUpdated();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializeRoster();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<int32> GetUnlockableSlotMissionsRemaining() const;
    
    UFUNCTION(BlueprintCallable)
    TMap<ERosterSquadPosition, URosterCharacter*> GetSquadCharacters();
    
    UFUNCTION(BlueprintCallable)
    TArray<URosterCharacter*> GetRecruitableCharacters();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumCharactersInTherapy();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaximumRosterSize() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxCharactersInTherapy();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentRosterSize() const;
    
    UFUNCTION(BlueprintCallable)
    FRosterLoadout GetCharacterLoadout(URosterCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    TArray<URosterCharacter*> GetAllCharacters();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FRosterActiveTraitInfo> GetActiveTraits() const;
    
    UFUNCTION(BlueprintCallable)
    void FireCharacter(URosterCharacter* Character);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanUseTherapist(URosterCharacter* Character);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanFireCharacter(URosterCharacter* Character);
    
};

