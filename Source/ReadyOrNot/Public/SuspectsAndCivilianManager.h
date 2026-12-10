#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "SuspectsAndCivilianManager.generated.h"

class ACyberneticCharacter;
class ATrapActor;

UCLASS(Blueprintable)
class READYORNOT_API USuspectsAndCivilianManager : public UWorldSubsystem {//UTickableWorldSubsystem PIE Play in Editor crash fix
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ATrapActor*> InvestigatedTrap;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticCharacter*> Suspects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticCharacter*> Civilians;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastInvestigation;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, float> SpeechCooldownMap;
    
public:
    USuspectsAndCivilianManager();

protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_PlaySharedBarkOrStartConversation(const FString& SpeechRow, ACyberneticCharacter* Speaker, float Cooldown);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ACyberneticCharacter*> GetAllSuspectsAndCivilians() const;
    
};

