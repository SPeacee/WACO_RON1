#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Blueprint/UserWidget.h"
#include "CommandWheelIconData.h"
#include "ETeamType.h"
#include "EWheelCardinalDirection.h"
#include "SwatCommand.h"
#include "CommandWheel.generated.h"

class UCanvasPanel;
class UDataTable;
class UGamepadButtonImage;
class UOverlay;
class UReadyOrNotCommandFunctionLibrary;
class URichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCommandWheel : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* CommandWheelIcons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotCommandFunctionLibrary* CommandLibrary;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor RedColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor BlueColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor GoldColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor WhiteColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverlay* QueueTextContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* QueueText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* InnerWheel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* OuterWheel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* NameLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* DescriptionLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverlay* HeaderOverlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* FreeViewInstructionsCanvasPanel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* QueueText_1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverlay* ConfirmContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* ConfirmText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGamepadButtonImage* NavigateBackImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<bool> bCommandEnabled;
    
public:
    UCommandWheel();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateOuterWheel(const FVector Direction, const TArray<FSwatCommand>& Options, const int32 SelectedIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateIconColors();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetOuterSegments(int32 Num);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetInnerWheelDirection(FVector Direction);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetInnerSegments(int32 Num);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetInnerCommands(const TArray<FSwatCommand>& Options);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnUpdateWheelColor(ETeamType Team);
    
public:
    UFUNCTION(BlueprintCallable)
    FLinearColor GetWhiteColor();
    
    UFUNCTION(BlueprintCallable)
    FLinearColor GetRedColor();
    
protected:
    UFUNCTION(BlueprintCallable)
    FCommandWheelIconData GetIconData(FSwatCommand Command);
    
public:
    UFUNCTION(BlueprintCallable)
    FLinearColor GetGoldColor();
    
protected:
    UFUNCTION(BlueprintCallable)
    EWheelCardinalDirection GetDirectionFromIndex(int32 Index);
    
public:
    UFUNCTION(BlueprintCallable)
    FLinearColor GetBlueColor();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ForceSetInDeadzone(bool bInDeadzone);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DisableOuterWheel();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CommandWheelEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CommandWheelDisabled();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AnimateWheelUpdate();
    
};

