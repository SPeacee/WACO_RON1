#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Kismet/KismetMathLibrary.h"
#include "Engine/EngineBaseTypes.h"
#include "Engine/Scene.h"
#include "InputCoreTypes.h"
#include "Layout/Margin.h"
#include "Styling/SlateBrush.h"
#include "ECOOPMode.h"
#include "EDoorBreachType.h"
#include "EDoorCheckResult.h"
#include "EItemCategory.h"
#include "EProfileSize.h"
#include "ERONBuildConfiguration.h"
#include "ESwatCommand.h"
#include "PostProcessEffect.h"
#include "PostProcessEffectPlayer.h"
#include "ReportPlayerContext.h"
#include "RonKey.h"
#include "Room.h"
#include "SendPlayerReportCompletedCallbackDelegate.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotFunctionLibrary.generated.h"

class AActor;
class ABadAIAction;
class ABaseItem;
class APlayerCharacter;
class AReadyOrNotCharacter;
class AReadyOrNotLevelScript;
class AReadyOrNotPlayerController;
class AReadyOrNotPlayerState;
class ASplineTrigger;
class UAnimMontage;
class UAudioComponent;
class UClass;
class UDecalComponent;
class UFMODBus;
class UFMODEvent;
class UHumanCharacterHUD_V2;
class UObject;
class UPlanarReflectionComponent;
class UPostProcessRequirement;
class UPrimitiveComponent;
class UReadyOrNotGameUserSettings;
class USafeZoneSlot;
class USoundBase;
class UWidget;

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UReadyOrNotFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void UnregisterTick(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString TimeSecondsToHHMMSS(float InSeconds);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText SwatCommandToText(ESwatCommand SwatCommand);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 StringToIntegerSum(const FString& String);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TEnumAsByte<EEasingFunc::Type> StringToEasingFunc(const FString& InEasingFunc);
    
    UFUNCTION(BlueprintCallable)
    static void StopPostProcessEffect(FPostProcessSettings& PostProcessSettings, FPostProcessEffect& InPostProcessEffect);
    
    UFUNCTION(BlueprintCallable)
    static void StartPostProcessEffect_Specific(UObject* Context, FPostProcessSettings& PostProcessSettings, FPostProcessEffectPlayer& InPostProcessEffectPlayer, AActor* DamageCauser);
    
    UFUNCTION(BlueprintCallable)
    static void StartPostProcessEffect(UObject* Context, FPostProcessSettings& PostProcessSettings, FPostProcessEffect& InPostProcessEffect, AActor* DamageCauser);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString SimulateAnimatedText(UPARAM(Ref) FString& FinalString, UPARAM(Ref) int32& Iterator, UPARAM(Ref) TArray<FString>& Chars, UPARAM(Ref) float& ElapsedTime, UPARAM(Ref) float& CurrentDelay, float DelayBetweenLetters, float DelayBetweenWords, float DeltaTime, bool& bCompleted);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool ShowProfileUI(const UObject* WorldContextObject, const FString& PlayerProfileToView);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool ShowFriendsUIForInvitation(const UObject* WorldContextObject, bool bForceOpenPlatformNative);
    
    UFUNCTION(BlueprintCallable)
    static bool ShowEOSSocialOverlay();
    
    UFUNCTION(BlueprintCallable)
    static void SetupPostProcessEffect(UObject* Context, FPostProcessEffect& InPostProcessEffect);
    
    UFUNCTION(BlueprintCallable)
    static void SetSupportsDelayedFocus(UWidget* InWidget, bool bInEnabled, bool bPropagateToChildren);
    
    UFUNCTION(BlueprintCallable)
    static void SetSafeZonePadding(USafeZoneSlot* SafeZoneSlot, FMargin Padding);
    
    UFUNCTION(BlueprintCallable)
    static void SetPlanarReflectionScreenPercentage(UPlanarReflectionComponent* InPlanarReflectionComponent, float NewScreenPercentage);
    
    UFUNCTION(BlueprintCallable)
    static void SetFocusNextTick(UWidget* InWidget);
    
    UFUNCTION(BlueprintCallable)
    static void SetFocusInstant(UWidget* InWidget);
    
    UFUNCTION(BlueprintCallable)
    static void SetFMODVolume(float Volume);
    
    UFUNCTION(BlueprintCallable)
    static void SetDecalSize(UDecalComponent* InDecalComponent, FVector DecalSize);
    
    UFUNCTION(BlueprintCallable)
    static void ServerTravel(const FString& URL);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void RestartGame(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool ReportPlayer(const UObject* WorldContextObject, const FString& TargetPlayerProfile, const FReportPlayerContext& ReportContext, const FString& ReportMessage, FSendPlayerReportCompletedCallback ReportCompletedCallback);
    
    UFUNCTION(BlueprintCallable)
    static bool ReportBadAIAction(ABadAIAction* InBadAIActionActor, const FText& InSummary, const FText& InDescription, bool bReportToLog, bool bDrawDebugString);
    
    UFUNCTION(BlueprintCallable)
    static void RemoveFromParentAndClear(UPARAM(Ref) TArray<UWidget*>& InWidgets);
    
    UFUNCTION(BlueprintCallable)
    static bool RemoveBadAIActionReport(ABadAIAction* InBadAIActionActor, bool bReportToLog, bool bDrawDebugString);
    
    UFUNCTION(BlueprintCallable)
    static void RemoveAllNullElements_BP(const TArray<TSubclassOf<UClass>>& Array);
    
    UFUNCTION(BlueprintCallable)
    static void RegisterTick(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static bool ProcessPostProcessEffect(UObject* Context, FPostProcessSettings& PostProcessSettings, FPostProcessEffect& InPostProcessEffect, float DeltaTime);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void PlayRandomFMODEventAtLocation(UObject* WorldContextObject, FVector Location, UPARAM(Ref) TArray<UFMODEvent*>& FMODEvents);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void PlayRandomFMODEvent_2D(UObject* WorldContextObject, UPARAM(Ref) TArray<UFMODEvent*>& FMODEvents);
    
    UFUNCTION(BlueprintCallable)
    static void PauseFMOD(bool bPaused);
    
    UFUNCTION(BlueprintCallable)
    static void MuteFMOD(bool bMuted);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadStringArrayFromFile(TArray<FString>& StringArray, int32& ArraySize, const FString& FullFilePath, bool ExcludeEmptyLines);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsUsingGamepad(const AReadyOrNotPlayerController* InController);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsTableMontagePlaying(APlayerCharacter* PlayerCharacter, const FString& AnimationName, bool bIsCrouching);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsSecretPvPUnlocked();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsSecretPvP(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsLocalPlayerLinked(const UObject* WorldContextObject, int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsLocalPlatformUser(const UObject* WorldContextObject, const FString& PlayerProfileToView);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsItemInInventory(AReadyOrNotCharacter* PlayerCharacter, EItemCategory ItemCategory);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsItemEquipped(AReadyOrNotCharacter* PlayerCharacter, EItemCategory ItemCategory);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsInLobby();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsInDefusalWarmup();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsHalloween();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsFSREnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsFMODBusPaused(UFMODBus* Bus);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsFMODBusMuted(UFMODBus* Bus);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsDLSSEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsCMBScreenOpen();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsCMBOperational();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsBuildPirated();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsAprilFools();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsActorOutsideSplineEnclosure(ASplineTrigger* InSplineTrigger, AActor* InActor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsActorInsideSplineEnclosure(ASplineTrigger* InSplineTrigger, AActor* InActor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector2D GetWidgetSize_Local(UWidget* InWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector2D GetWidgetSize_Absolute(UWidget* InWidget);
    
    UFUNCTION(BlueprintCallable)
    static float GetWeaponFOVOffset();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static FVector2D GetViewportPositionOfWidgetCenter(UObject* WorldContext, UWidget* InParentWidget, UWidget* InWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static FVector2D GetViewportPositionOfWidget(UObject* WorldContext, UWidget* InParentWidget, UWidget* InWidget, FVector2D InCoordinates);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector GetVectorFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector2D GetVector2DFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetUseGearListInsteadOfRadial();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetStringFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FString> GetStringArrayFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FString> GetSingleLineArrayFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable)
    static FRoom GetRoomDataFromName(FName Name);
    
    UFUNCTION(BlueprintCallable)
    static FRoom GetRoomDataForLocation(FVector Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AReadyOrNotLevelScript* GetReadyOrNotLevelScript(UObject* Context);
    
    UFUNCTION(BlueprintCallable)
    static UReadyOrNotGameUserSettings* GetReadyOrNotGameUserSettings();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetProfileResizedURI(const FString& BaseURI, EProfileSize DesiredProfileSize);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AReadyOrNotPlayerState* GetPlayerStateFromPlayerProfile(const UObject* WorldContextObject, const FString& PlayerProfile);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static UHumanCharacterHUD_V2* GetPlayerHUD(UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APlayerCharacter* GetPlayerCharacterMutableDefaultObject(UClass* Class);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static FVector2D GetPixelPositionOfWidgetCenter(UObject* WorldContext, UWidget* InParentWidget, UWidget* InWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static FVector2D GetPixelPositionOfWidget(UObject* WorldContext, UWidget* InParentWidget, UWidget* InWidget, FVector2D InCoordinates);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static int32 GetLocalOnlinePlatformType(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FString GetLocalOnlinePlatformString(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FKey GetKeyFromInputAxisName(const FName& AxisName, bool bUsingGamepad, int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FKey GetKeyFromInputActionName(const FName& ActionName, bool bOnlyGamepadKey, int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetInterfaceFovOffset(float InFov);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetIntegerFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlateBrush GetIconFromInputKeyName(const FName& RonKeyName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetFMODBusVolume(UFMODBus* Bus);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetFloatFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetCurrentLevelNameForLookupTable(UObject* Context);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ECOOPMode GetCOOPMode();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UClass* GetClassFromObject(UObject* Object);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UObject* GetClassDefaultObject(UClass* Class);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ERONBuildConfiguration GetBuildConfiguration();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetBoolFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetAspectRatio();
    
    UFUNCTION(BlueprintCallable)
    static UAnimMontage* GetAnimationFromTable(FName AnimationName, bool bIsCrouching);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<USoundBase*> GetAllSoundsInWorld();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FString> GetAllSectionNamesFromINIFile(const FString& ConfigFilePath);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<ABaseItem*> GetAllItemsInMemory();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<UFMODBus*> GetAllFMODBusObjects();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<UAudioComponent*> GetAllAudioComponents();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<UFMODEvent*> GetAll2DFMODAudioEvents();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool FulfillsAllPostProcessRequirements(UObject* Context, APlayerCharacter* OwningCharacter, AActor* DamageCauser, const TArray<TSubclassOf<UPostProcessRequirement>>& InRequirementClasses, const bool bForceSuccess);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText FormatPlayerActionText(const FKey& InKey, const TEnumAsByte<EInputEvent>& InInputEvent, const FText& InActionText, const FString& InColorLabel);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float FindNearestFloor_BP(AActor* InActor, const TArray<AActor*>& InActorsToIgnore, const TArray<UPrimitiveComponent*>& InComponentsToIgnore);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool FindConfigKeyFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key);
    
    UFUNCTION(BlueprintCallable)
    static AActor* FindClosestActorFromLocation_Blueprint(const FVector& InTestLocation, const TArray<AActor*>& InActors);
    
    UFUNCTION(BlueprintCallable)
    static void EmulateMouseLeave(UWidget* InWidget);
    
    UFUNCTION(BlueprintCallable)
    static void EmulateMouseEnter(UWidget* InWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString DoorCheckResultToVoiceline(const EDoorCheckResult DoorBreachType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString DoorBreachTypeToVoiceline_Negative(const EDoorBreachType DoorBreachType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString DoorBreachTypeToVoiceline(const EDoorBreachType DoorBreachType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static bool DoesWidgetOverlap(UObject* WorldContext, UWidget* ParentWidget, UWidget* WidgetA, UWidget* WidgetB);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString DevMenuSettingsConfigDir();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void CopySupporterStringToClipboard(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FRonKey ConvertUnrealKeyToRonKey(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString ConvertUnrealKeyNameToRonKeyName(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlateBrush ConvertKeyToIcon(const FKey& InKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FKey ConvertIntToFKey(int32 Integer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static FVector2D CalculateOffscreenPositionFromWorldLocation_Square(UObject* WorldContext, const FVector& WorldLocation, float ViewportOffset, bool& bIsOffscreen, float& Angle, float& ForwardDotProduct, float& RightDotProduct);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static FVector2D CalculateOffscreenPositionFromWorldLocation_Ellipse(UObject* WorldContext, const FVector& WorldLocation, float ViewportOffset, bool& bIsOffscreen, float& Angle, float& ForwardDotProduct, float& RightDotProduct);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString BadAIActionConfigDir();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool AreAllPlayersDead(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool AnyTrue(UPARAM(Ref) TArray<bool>& BoolArray);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool AnyFalse(UPARAM(Ref) TArray<bool>& BoolArray);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool AllTrue(UPARAM(Ref) TArray<bool>& BoolArray);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool AllFalse(UPARAM(Ref) TArray<bool>& BoolArray);
    
    UFUNCTION(BlueprintCallable)
    static void AddMetaData(UWidget* InWidget, const FString& Data);
    
};

