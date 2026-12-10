#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "AchievementStatus.h"
#include "CompletedMissionStats.h"
#include "EAchievement.h"
#include "EAchievementStats.h"
#include "EItemCategory.h"
#include "UniversalStat.h"
#include "AchievementSubsystem.generated.h"

class AActor;
class ABaseItem;
class APlayerState;
class AReadyOrNotCharacter;
class ULocalAchievements;
class UObject;
class UTrackingCameraComponent;
class UWorld;

UCLASS(Blueprintable)
class READYORNOT_API UAchievementSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EAchievementStats, FUniversalStat> AchievementStats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FCompletedMissionStats> CompletedMissionScores;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<ABaseItem*> UsedItemsInCurrentMission;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULocalAchievements* LocalAchievements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<EAchievement, int32> ProgressCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastInstanceOfToxicDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> ToxicArrests;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<APlayerState*, uint8> EscortArrests;
    
public:
    UAchievementSubsystem();

private:
    UFUNCTION(BlueprintCallable)
    void UserAchievementProgressSuccess(int32 SteamErrorOutput);
    
    UFUNCTION(BlueprintCallable)
    void UserAchievementProgressFailure(int32 SteamErrorOutput);
    
public:
    UFUNCTION(BlueprintCallable)
    void UsedItem(ABaseItem* Item);
    
private:
    UFUNCTION(BlueprintCallable)
    void StoreStatsAndAchievementsSuccess(int32 SteamErrorOutput);
    
    UFUNCTION(BlueprintCallable)
    void StoreStatsAndAchievementsFailure(int32 SteamErrorOutput);
    
    UFUNCTION(BlueprintCallable)
    void QueryAchievementsAndStatsSuccess(int32 SteamErrorOutput);
    
    UFUNCTION(BlueprintCallable)
    void QueryAchievementsAndStatsFailure(int32 SteamErrorOutput);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnVaultPhoneCallEnd();
    
private:
    UFUNCTION(BlueprintCallable)
    void IndicateUserAchievementProgress(EAchievement Achievement, int32 Progress, int32 MaxProgress);
    
public:
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    void HelicopterCameraUpdate(UObject* WorldContextObject, UTrackingCameraComponent* CameraComponent, float DeltaTime);
    
private:
    UFUNCTION(BlueprintCallable)
    bool HasNotUsedAnyOtherItems(TArray<EItemCategory> Categories);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<EAchievement> GetUnlockedAchievements() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<EAchievement> GetLockedAchievements() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULocalAchievements* GetLocalAchievements() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<EAchievement> GetAllAchievements();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FAchievementStatus> GetAchievementStatuses() const;
    
    UFUNCTION(BlueprintCallable)
    void EscortMissionCompleted(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    void EndMission(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void DrankBeverage(const FString& Beverage);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    void CharacterKilled(UObject* WorldContextObject, AReadyOrNotCharacter* KilledCharacter, AReadyOrNotCharacter* KilledBy, bool bWasActiveBeforeDeath);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    void C2Detonated(UWorld* WorldContextObject, AReadyOrNotCharacter* Breacher, AActor* Target);
    
    UFUNCTION(BlueprintCallable)
    void BeginMission();
    
};

