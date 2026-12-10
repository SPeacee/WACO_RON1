#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "ERosterSquadPosition.h"
#include "RosterReviewWidget.generated.h"

class URosterCharacter;
class URosterManager;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API URosterReviewWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterManager* RosterManager;
    
public:
    URosterReviewWidget();

    UFUNCTION(BlueprintCallable)
    void OpenRoster();
    
    UFUNCTION(BlueprintCallable)
    FText GetTherapistReminderPrompt();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<URosterCharacter*> GetCharactersSortedByReviewScore() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<URosterCharacter*> GetAllCharacters();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddSquadCharacters(const TMap<ERosterSquadPosition, URosterCharacter*>& Characters);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddReturningCharacters(const TArray<URosterCharacter*>& Characters);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddRemovedCharacters(const TArray<URosterCharacter*>& Characters);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddIncapacitatedCharacters(const TArray<URosterCharacter*>& Characters);
    
};

