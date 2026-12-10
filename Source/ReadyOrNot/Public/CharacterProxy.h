#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BPUniqueNetId.h"
#include "EPlanningLineTeam.h"
#include "ETeamType.h"
#include "RosterLoadout.h"
#include "CharacterProxy.generated.h"

class URosterTrait;
class UTexture2D;

UCLASS(Blueprintable)
class READYORNOT_API UCharacterProxy : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTeamUpdated, EPlanningLineTeam, Team);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnCharacterUpdated);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterUpdated OnStatusUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTeamUpdated OnTeamUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterUpdated OnLoadoutUpdated;
    
    UCharacterProxy();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocalPlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FBPUniqueNetId GetUniqueNetId();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    URosterTrait* GetTrait(bool& bIsUnlocked);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ETeamType GetTeam();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetStatus();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumber();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetName();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRosterLoadout GetLoadout();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetIsReady();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftObjectPtr<UTexture2D> GetImage();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHealth();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetFirstName();
    
};

