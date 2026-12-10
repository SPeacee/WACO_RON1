#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ERosterSquadPosition.h"
#include "RosterTraitEntry.h"
#include "RosterManager.generated.h"

class UCommanderProfile;
class URosterCharacter;
class URosterCharacterArchetype;
class URosterEventData;
class URosterManagerSettings;
class URosterTrait;

UCLASS(Blueprintable)
class READYORNOT_API URosterManager : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterManagerSettings* Settings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<URosterCharacter*> Characters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<URosterCharacter*> PreviousCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<URosterCharacter*> RecruitableCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ERosterSquadPosition, URosterCharacter*> SquadCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<URosterCharacterArchetype*> PossibleCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, URosterTrait*> PossibleTraits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterEventData* EventData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterCharacterArchetype* LastArchetype;
    
public:
    URosterManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FRosterTraitEntry> GetAvailableTraits() const;
    
};

