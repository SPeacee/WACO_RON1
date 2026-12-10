#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "UObject/NoExportTypes.h"
#include "Engine/HitResult.h"
#include "InputCoreTypes.h"
#include "Blueprint/UserWidget.h"
#include "ESwatCommand.h"
#include "ETeamType.h"
#include "QueuedSwatCommand.h"
#include "SwatCommand.h"
#include "SwatCommandWidget.generated.h"

class AActor;
class UFMODEvent;
class UImage;
class URichTextBlock;
class UScaleBox;
class USizeBox;
class USwatCommandEntryWidget;
class USwatCommandWidget;
class UTextWidget;
class UVerticalBox;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API USwatCommandWidget : public UUserWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSwatElementChanged, ETeamType, TeamType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSwatCommandQueued, FQueuedSwatCommand, QueuedSwatCommand, ETeamType, TeamType);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnSwatCommandIssued, ESwatCommand, SwatCommand, ETeamType, TeamType, AActor*, ContextActor);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPostUpdateSwatCommands, USwatCommandWidget*, Widget, TArray<FSwatCommand>&, SwatCommands);
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DirectoryStringOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DirectoryString;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* LastActorBeforeGoingIntoSubPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LastSubCommandPageIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSwatCommand> ParentCommands;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSwatCommand> ActiveCommandPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSwatCommand> PreviousActiveCommandPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKey> CommandCombo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType ActiveTeamType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType PreviousActiveTeamType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType OverrideActiveTeamType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bOverrideActiveTeamType: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType ExecutionTeamType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESwatCommand DefaultDoorOpenCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESwatCommand DefaultDoorUnknownCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESwatCommand DefaultCheckDoorCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESwatCommand DefaultDoorLockedCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESwatCommand DefaultDoorUnlockedCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* LastContextActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult ContextualData1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult LastExecutedCommandContextualData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* OpenMenuEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* OpenSubCommandMenuEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* ExecuteCommandEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GamepadScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHoldingQueueCommandKey: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScaleBox* QueueScaleBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScaleBox* ScaleBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USizeBox* SizeBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* VB_Commands;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* VB_Queue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* VB_SwatCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_3;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_4;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_5;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_6;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_7;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_8;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_9;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandEntry_10;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* SwatCommandIssued;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* Back;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandEntryWidget* PlacePing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* txt_QueueBinding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextWidget* txt_QueueStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextWidget* CommandDirectoryText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* DivTop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* DivBottom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor RedTeamColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor BlueTeamColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor GoldTeamColor;
    
public:
    USwatCommandWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPageViewUpdateBP();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnOpen();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnInputMethodChanged(const ECommonInputType InputMethod);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInputKey();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCommandIssued(int32 Index, const FSwatCommand& Command, bool bFromDefault);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnClose();
    
protected:
    UFUNCTION(BlueprintCallable)
    void InitEntryWidget(USwatCommandEntryWidget* Entry, const FSwatCommand& InSwatCommand, ETeamType Team, bool bLast);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USwatCommandEntryWidget* IndexToEntryWidget(uint8 Index) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasQueuedCommandForTeam(ETeamType TeamType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasQueuedCommandForActiveTeam() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetSubCommands(FSwatCommand Command, TArray<FSwatCommand>& OutSubCommands);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputTwo() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputThree() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputSix() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputSeven() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputQueue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputOne() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputNine() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputFour() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputFive() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputEight() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetInputBack() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey GetCommandInput(FName InName) const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ETeamType GetActiveTeam() const;
    
    UFUNCTION(BlueprintCallable)
    void DoCommand(FSwatCommand Command, bool bFromQueue, ETeamType ActiveTeam, FHitResult ContextualData);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FKey ConvertIntToInputKey(int32 Int) const;
    
};

