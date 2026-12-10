#include "ReadyOrNotFunctionLibrary.h"
#include "Templates/SubclassOf.h"

UReadyOrNotFunctionLibrary::UReadyOrNotFunctionLibrary() {
}

void UReadyOrNotFunctionLibrary::UnregisterTick(AActor* Actor) {
}

FString UReadyOrNotFunctionLibrary::TimeSecondsToHHMMSS(float InSeconds) {
    return TEXT("");
}

FText UReadyOrNotFunctionLibrary::SwatCommandToText(ESwatCommand SwatCommand) {
    return FText::GetEmpty();
}

int32 UReadyOrNotFunctionLibrary::StringToIntegerSum(const FString& String) {
    return 0;
}

TEnumAsByte<EEasingFunc::Type> UReadyOrNotFunctionLibrary::StringToEasingFunc(const FString& InEasingFunc) {
    return EEasingFunc::Linear;
}

void UReadyOrNotFunctionLibrary::StopPostProcessEffect(FPostProcessSettings& PostProcessSettings, FPostProcessEffect& InPostProcessEffect) {
}

void UReadyOrNotFunctionLibrary::StartPostProcessEffect_Specific(UObject* Context, FPostProcessSettings& PostProcessSettings, FPostProcessEffectPlayer& InPostProcessEffectPlayer, AActor* DamageCauser) {
}

void UReadyOrNotFunctionLibrary::StartPostProcessEffect(UObject* Context, FPostProcessSettings& PostProcessSettings, FPostProcessEffect& InPostProcessEffect, AActor* DamageCauser) {
}

FString UReadyOrNotFunctionLibrary::SimulateAnimatedText(FString& FinalString, int32& Iterator, TArray<FString>& Chars, float& ElapsedTime, float& CurrentDelay, float DelayBetweenLetters, float DelayBetweenWords, float DeltaTime, bool& bCompleted) {
    return TEXT("");
}

bool UReadyOrNotFunctionLibrary::ShowProfileUI(const UObject* WorldContextObject, const FString& PlayerProfileToView) {
    return false;
}

bool UReadyOrNotFunctionLibrary::ShowFriendsUIForInvitation(const UObject* WorldContextObject, bool bForceOpenPlatformNative) {
    return false;
}

bool UReadyOrNotFunctionLibrary::ShowEOSSocialOverlay() {
    return false;
}

void UReadyOrNotFunctionLibrary::SetupPostProcessEffect(UObject* Context, FPostProcessEffect& InPostProcessEffect) {
}

void UReadyOrNotFunctionLibrary::SetSupportsDelayedFocus(UWidget* InWidget, bool bInEnabled, bool bPropagateToChildren) {
}

void UReadyOrNotFunctionLibrary::SetSafeZonePadding(USafeZoneSlot* SafeZoneSlot, FMargin Padding) {
}

void UReadyOrNotFunctionLibrary::SetPlanarReflectionScreenPercentage(UPlanarReflectionComponent* InPlanarReflectionComponent, float NewScreenPercentage) {
}

void UReadyOrNotFunctionLibrary::SetFocusNextTick(UWidget* InWidget) {
}

void UReadyOrNotFunctionLibrary::SetFocusInstant(UWidget* InWidget) {
}

void UReadyOrNotFunctionLibrary::SetFMODVolume(float Volume) {
}

void UReadyOrNotFunctionLibrary::SetDecalSize(UDecalComponent* InDecalComponent, FVector DecalSize) {
}

void UReadyOrNotFunctionLibrary::ServerTravel(const FString& URL) {
}

void UReadyOrNotFunctionLibrary::RestartGame(const UObject* WorldContextObject) {
}

bool UReadyOrNotFunctionLibrary::ReportPlayer(const UObject* WorldContextObject, const FString& TargetPlayerProfile, const FReportPlayerContext& ReportContext, const FString& ReportMessage, FSendPlayerReportCompletedCallback ReportCompletedCallback) {
    return false;
}

bool UReadyOrNotFunctionLibrary::ReportBadAIAction(ABadAIAction* InBadAIActionActor, const FText& InSummary, const FText& InDescription, bool bReportToLog, bool bDrawDebugString) {
    return false;
}

void UReadyOrNotFunctionLibrary::RemoveFromParentAndClear(TArray<UWidget*>& InWidgets) {
}

bool UReadyOrNotFunctionLibrary::RemoveBadAIActionReport(ABadAIAction* InBadAIActionActor, bool bReportToLog, bool bDrawDebugString) {
    return false;
}

void UReadyOrNotFunctionLibrary::RemoveAllNullElements_BP(const TArray<TSubclassOf<UClass>>& Array) {
}

void UReadyOrNotFunctionLibrary::RegisterTick(AActor* Actor) {
}

bool UReadyOrNotFunctionLibrary::ProcessPostProcessEffect(UObject* Context, FPostProcessSettings& PostProcessSettings, FPostProcessEffect& InPostProcessEffect, float DeltaTime) {
    return false;
}

void UReadyOrNotFunctionLibrary::PlayRandomFMODEventAtLocation(UObject* WorldContextObject, FVector Location, TArray<UFMODEvent*>& FMODEvents) {
}

void UReadyOrNotFunctionLibrary::PlayRandomFMODEvent_2D(UObject* WorldContextObject, TArray<UFMODEvent*>& FMODEvents) {
}

void UReadyOrNotFunctionLibrary::PauseFMOD(bool bPaused) {
}

void UReadyOrNotFunctionLibrary::MuteFMOD(bool bMuted) {
}

bool UReadyOrNotFunctionLibrary::LoadStringArrayFromFile(TArray<FString>& StringArray, int32& ArraySize, const FString& FullFilePath, bool ExcludeEmptyLines) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsUsingGamepad(const AReadyOrNotPlayerController* InController) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsTableMontagePlaying(APlayerCharacter* PlayerCharacter, const FString& AnimationName, bool bIsCrouching) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsSecretPvPUnlocked() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsSecretPvP(const UObject* WorldContextObject) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsLocalPlayerLinked(const UObject* WorldContextObject, int32 LocalUserNum) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsLocalPlatformUser(const UObject* WorldContextObject, const FString& PlayerProfileToView) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsItemInInventory(AReadyOrNotCharacter* PlayerCharacter, EItemCategory ItemCategory) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsItemEquipped(AReadyOrNotCharacter* PlayerCharacter, EItemCategory ItemCategory) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsInLobby() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsInDefusalWarmup() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsHalloween() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsFSREnabled() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsFMODBusPaused(UFMODBus* Bus) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsFMODBusMuted(UFMODBus* Bus) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsDLSSEnabled() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsCMBScreenOpen() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsCMBOperational() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsBuildPirated() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsAprilFools() {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsActorOutsideSplineEnclosure(ASplineTrigger* InSplineTrigger, AActor* InActor) {
    return false;
}

bool UReadyOrNotFunctionLibrary::IsActorInsideSplineEnclosure(ASplineTrigger* InSplineTrigger, AActor* InActor) {
    return false;
}

FVector2D UReadyOrNotFunctionLibrary::GetWidgetSize_Local(UWidget* InWidget) {
    return FVector2D{};
}

FVector2D UReadyOrNotFunctionLibrary::GetWidgetSize_Absolute(UWidget* InWidget) {
    return FVector2D{};
}

float UReadyOrNotFunctionLibrary::GetWeaponFOVOffset() {
    return 0.0f;
}

FVector2D UReadyOrNotFunctionLibrary::GetViewportPositionOfWidgetCenter(UObject* WorldContext, UWidget* InParentWidget, UWidget* InWidget) {
    return FVector2D{};
}

FVector2D UReadyOrNotFunctionLibrary::GetViewportPositionOfWidget(UObject* WorldContext, UWidget* InParentWidget, UWidget* InWidget, FVector2D InCoordinates) {
    return FVector2D{};
}

FVector UReadyOrNotFunctionLibrary::GetVectorFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return FVector{};
}

FVector2D UReadyOrNotFunctionLibrary::GetVector2DFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return FVector2D{};
}

bool UReadyOrNotFunctionLibrary::GetUseGearListInsteadOfRadial() {
    return false;
}

FString UReadyOrNotFunctionLibrary::GetStringFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return TEXT("");
}

TArray<FString> UReadyOrNotFunctionLibrary::GetStringArrayFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return TArray<FString>();
}

TArray<FString> UReadyOrNotFunctionLibrary::GetSingleLineArrayFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return TArray<FString>();
}

FRoom UReadyOrNotFunctionLibrary::GetRoomDataFromName(FName Name) {
    return FRoom{};
}

FRoom UReadyOrNotFunctionLibrary::GetRoomDataForLocation(FVector Location) {
    return FRoom{};
}

AReadyOrNotLevelScript* UReadyOrNotFunctionLibrary::GetReadyOrNotLevelScript(UObject* Context) {
    return NULL;
}

UReadyOrNotGameUserSettings* UReadyOrNotFunctionLibrary::GetReadyOrNotGameUserSettings() {
    return NULL;
}

FString UReadyOrNotFunctionLibrary::GetProfileResizedURI(const FString& BaseURI, EProfileSize DesiredProfileSize) {
    return TEXT("");
}

AReadyOrNotPlayerState* UReadyOrNotFunctionLibrary::GetPlayerStateFromPlayerProfile(const UObject* WorldContextObject, const FString& PlayerProfile) {
    return NULL;
}

UHumanCharacterHUD_V2* UReadyOrNotFunctionLibrary::GetPlayerHUD(UObject* WorldContext) {
    return NULL;
}

APlayerCharacter* UReadyOrNotFunctionLibrary::GetPlayerCharacterMutableDefaultObject(UClass* Class) {
    return NULL;
}

FVector2D UReadyOrNotFunctionLibrary::GetPixelPositionOfWidgetCenter(UObject* WorldContext, UWidget* InParentWidget, UWidget* InWidget) {
    return FVector2D{};
}

FVector2D UReadyOrNotFunctionLibrary::GetPixelPositionOfWidget(UObject* WorldContext, UWidget* InParentWidget, UWidget* InWidget, FVector2D InCoordinates) {
    return FVector2D{};
}

int32 UReadyOrNotFunctionLibrary::GetLocalOnlinePlatformType(const UObject* WorldContextObject) {
    return 0;
}

FString UReadyOrNotFunctionLibrary::GetLocalOnlinePlatformString(const UObject* WorldContextObject) {
    return TEXT("");
}

FKey UReadyOrNotFunctionLibrary::GetKeyFromInputAxisName(const FName& AxisName, bool bUsingGamepad, int32 Index) {
    return FKey{};
}

FKey UReadyOrNotFunctionLibrary::GetKeyFromInputActionName(const FName& ActionName, bool bOnlyGamepadKey, int32 Index) {
    return FKey{};
}

float UReadyOrNotFunctionLibrary::GetInterfaceFovOffset(float InFov) {
    return 0.0f;
}

int32 UReadyOrNotFunctionLibrary::GetIntegerFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return 0;
}

FSlateBrush UReadyOrNotFunctionLibrary::GetIconFromInputKeyName(const FName& RonKeyName) {
    return FSlateBrush{};
}

float UReadyOrNotFunctionLibrary::GetFMODBusVolume(UFMODBus* Bus) {
    return 0.0f;
}

float UReadyOrNotFunctionLibrary::GetFloatFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return 0.0f;
}

FString UReadyOrNotFunctionLibrary::GetCurrentLevelNameForLookupTable(UObject* Context) {
    return TEXT("");
}

ECOOPMode UReadyOrNotFunctionLibrary::GetCOOPMode() {
    return ECOOPMode::CM_None;
}

/** Framework make functional */
UClass* UReadyOrNotFunctionLibrary::GetClassFromObject(UObject* Object) {
    return Object->GetClass();
}

/** Framework make functional */
UObject* UReadyOrNotFunctionLibrary::GetClassDefaultObject(UClass* Class) {
    return Class->GetDefaultObject();
}

ERONBuildConfiguration UReadyOrNotFunctionLibrary::GetBuildConfiguration() {
    return ERONBuildConfiguration::Unknown;
}

bool UReadyOrNotFunctionLibrary::GetBoolFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return false;
}

float UReadyOrNotFunctionLibrary::GetAspectRatio() {
    return 0.0f;
}

UAnimMontage* UReadyOrNotFunctionLibrary::GetAnimationFromTable(FName AnimationName, bool bIsCrouching) {
    return NULL;
}

TArray<USoundBase*> UReadyOrNotFunctionLibrary::GetAllSoundsInWorld() {
    return TArray<USoundBase*>();
}

TArray<FString> UReadyOrNotFunctionLibrary::GetAllSectionNamesFromINIFile(const FString& ConfigFilePath) {
    return TArray<FString>();
}

TArray<ABaseItem*> UReadyOrNotFunctionLibrary::GetAllItemsInMemory() {
    return TArray<ABaseItem*>();
}

TArray<UFMODBus*> UReadyOrNotFunctionLibrary::GetAllFMODBusObjects() {
    return TArray<UFMODBus*>();
}

TArray<UAudioComponent*> UReadyOrNotFunctionLibrary::GetAllAudioComponents() {
    return TArray<UAudioComponent*>();
}

TArray<UFMODEvent*> UReadyOrNotFunctionLibrary::GetAll2DFMODAudioEvents() {
    return TArray<UFMODEvent*>();
}

bool UReadyOrNotFunctionLibrary::FulfillsAllPostProcessRequirements(UObject* Context, APlayerCharacter* OwningCharacter, AActor* DamageCauser, const TArray<TSubclassOf<UPostProcessRequirement>>& InRequirementClasses, const bool bForceSuccess) {
    return false;
}

FText UReadyOrNotFunctionLibrary::FormatPlayerActionText(const FKey& InKey, const TEnumAsByte<EInputEvent>& InInputEvent, const FText& InActionText, const FString& InColorLabel) {
    return FText::GetEmpty();
}

float UReadyOrNotFunctionLibrary::FindNearestFloor_BP(AActor* InActor, const TArray<AActor*>& InActorsToIgnore, const TArray<UPrimitiveComponent*>& InComponentsToIgnore) {
    return 0.0f;
}

bool UReadyOrNotFunctionLibrary::FindConfigKeyFromINIFile(const FString& ConfigFilePath, const FString& Section, const FString& Key) {
    return false;
}

AActor* UReadyOrNotFunctionLibrary::FindClosestActorFromLocation_Blueprint(const FVector& InTestLocation, const TArray<AActor*>& InActors) {
    return NULL;
}

void UReadyOrNotFunctionLibrary::EmulateMouseLeave(UWidget* InWidget) {
}

void UReadyOrNotFunctionLibrary::EmulateMouseEnter(UWidget* InWidget) {
}

FString UReadyOrNotFunctionLibrary::DoorCheckResultToVoiceline(const EDoorCheckResult DoorBreachType) {
    return TEXT("");
}

FString UReadyOrNotFunctionLibrary::DoorBreachTypeToVoiceline_Negative(const EDoorBreachType DoorBreachType) {
    return TEXT("");
}

FString UReadyOrNotFunctionLibrary::DoorBreachTypeToVoiceline(const EDoorBreachType DoorBreachType) {
    return TEXT("");
}

bool UReadyOrNotFunctionLibrary::DoesWidgetOverlap(UObject* WorldContext, UWidget* ParentWidget, UWidget* WidgetA, UWidget* WidgetB) {
    return false;
}

FString UReadyOrNotFunctionLibrary::DevMenuSettingsConfigDir() {
    return TEXT("");
}

void UReadyOrNotFunctionLibrary::CopySupporterStringToClipboard(const UObject* WorldContextObject) {
}

FRonKey UReadyOrNotFunctionLibrary::ConvertUnrealKeyToRonKey(const FKey& InKey) {
    return FRonKey{};
}

FString UReadyOrNotFunctionLibrary::ConvertUnrealKeyNameToRonKeyName(const FKey& InKey) {
    return TEXT("");
}

FSlateBrush UReadyOrNotFunctionLibrary::ConvertKeyToIcon(const FKey& InKey) {
    return FSlateBrush{};
}

FKey UReadyOrNotFunctionLibrary::ConvertIntToFKey(int32 Integer) {
    return FKey{};
}

FVector2D UReadyOrNotFunctionLibrary::CalculateOffscreenPositionFromWorldLocation_Square(UObject* WorldContext, const FVector& WorldLocation, float ViewportOffset, bool& bIsOffscreen, float& Angle, float& ForwardDotProduct, float& RightDotProduct) {
    return FVector2D{};
}

FVector2D UReadyOrNotFunctionLibrary::CalculateOffscreenPositionFromWorldLocation_Ellipse(UObject* WorldContext, const FVector& WorldLocation, float ViewportOffset, bool& bIsOffscreen, float& Angle, float& ForwardDotProduct, float& RightDotProduct) {
    return FVector2D{};
}

FString UReadyOrNotFunctionLibrary::BadAIActionConfigDir() {
    return TEXT("");
}

bool UReadyOrNotFunctionLibrary::AreAllPlayersDead(UObject* WorldContextObject) {
    return false;
}

bool UReadyOrNotFunctionLibrary::AnyTrue(TArray<bool>& BoolArray) {
    return false;
}

bool UReadyOrNotFunctionLibrary::AnyFalse(TArray<bool>& BoolArray) {
    return false;
}

bool UReadyOrNotFunctionLibrary::AllTrue(TArray<bool>& BoolArray) {
    return false;
}

bool UReadyOrNotFunctionLibrary::AllFalse(TArray<bool>& BoolArray) {
    return false;
}

void UReadyOrNotFunctionLibrary::AddMetaData(UWidget* InWidget, const FString& Data) {
}


