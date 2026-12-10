#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "Templates/SubclassOf.h"
#include "MissionBuilderMainMenuOverlay.generated.h"

class UCommonActivatableWidgetStack;
class UMissionBuilderSubsystem;
class UMissionBuilderWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionBuilderMainMenuOverlay : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonActivatableWidgetStack* MBWidgetStack;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UMissionBuilderWidget> RootMBScreen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMissionBuilderSubsystem> MissionBuilderSubsystem;
    
public:
    UMissionBuilderMainMenuOverlay();

    UFUNCTION(BlueprintCallable)
    void ReturnToMainMenu();
    
    UFUNCTION(BlueprintCallable)
    UMissionBuilderWidget* OpenMBScreen(TSubclassOf<UMissionBuilderWidget> ScreenToOpen);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMBScreenOpened(TSubclassOf<UMissionBuilderWidget> MBScreen) const;
    
    UFUNCTION(BlueprintCallable)
    void CloseCurrentMBScreen();
    
};

