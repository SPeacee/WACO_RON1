#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "CommonActivatableWidget.h"
#include "RoundupWidget.generated.h"

class UCommanderProfile;
class UMetaGameProfile;
class URosterManager;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API URoundupWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsCollapsed;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> Unlocks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> Actions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUsingGamepad;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMetaGameProfile* MetaGameProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterManager* RosterManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText HostModyfingMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FName> CMBBulletPointProperties;
    
public:
    URoundupWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ToggleContent();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshWidget();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnMissionBuilderUIRefresh(bool bFinishedModyfing);
    
    UFUNCTION(BlueprintCallable)
    void OnInputMethodChanged(const ECommonInputType InputMethod);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCMBActionsSet();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNewCommanderModeSave() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCMBOperational() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HideWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HideRoundupUnlocks();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HideRoundupActions();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ExpandContent();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void EmptyWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CollapseContent();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddRoundupUnlock(const FText& Unlock);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddRoundupAction(const FText& Action);
    
};

