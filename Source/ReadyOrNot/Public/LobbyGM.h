#pragma once
#include "CoreMinimal.h"
#include "ReadyOrNotGameMode.h"
#include "Templates/SubclassOf.h"
#include "LobbyGM.generated.h"

class AActor;
class AReadyOrNotPlayerController;
class UCommanderProfile;
class UCommonActivatableWidget;
class URosterManager;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API ALobbyGM : public AReadyOrNotGameMode {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnGenericPlayerInitialization, AReadyOrNotPlayerController*, ReadyOrNotPlayerController);
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotPlayerController*> InitalizedPlayerControllers;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterManager* RosterManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UCommonActivatableWidget>> PopupQueue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AReadyOrNotPlayerController> CMBPlayerController;
    
    ALobbyGM(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Exec)
    void OpenRosterSelection();
    
    UFUNCTION(BlueprintCallable, Exec)
    void OpenMissionSelect();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnLoadingScreenCleared();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnCMBSubLevelShown(AActor* PlayerStart);
    
};

