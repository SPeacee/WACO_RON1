#include "InteractableComponent.h"
#include "Components/WidgetComponent.h"
//For Sprite
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"
#include "Components/WidgetComponent.h"

UInteractableComponent::UInteractableComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bNetAddressable = true;
    this->bCanEverAffectNavigation = false;
    this->Space = EWidgetSpace::Screen;
    this->bEnabled = true;
    this->bShowActionPromptInWorld = false;
    this->bEnableActionPromptBackground = false;
    this->bOverrideActionPromptUserSettings = false;
    this->bShowIconWhenActionsLocked = false;
    this->bDistanceChecksEnabled = true;
    this->MinShowPromptAtDistance = 0.00f;
    this->ShowPromptAtDistance = 160.00f;
    this->bMustBeLookingAt = true;
    this->RequiredLookAtPercentage = 0.90f;
    this->bMustBeOverlapping = false;
    this->InteractCircleSize = 40.00f;
    this->InteractIconSize = 38.00f;
    this->bDistanceFadeIcon = true;
    this->bHideUponInteraction = false;
    this->bHideUponPlayerMovement = false;
    this->bImprintIconOnHUDUponInteraction = false;
    this->CurrentProgress = 0.00f;
    this->UseActor = NULL;
    this->bExclusiveInteract = false;
    this->bClientInteract = false;
    this->bExecuteOnServer = true;
    this->bEyeOfProvidence = false;
    this->CachedWidgetClass = NULL;
    this->IconWidget = NULL;
    this->ImprintIconWidgetClass = NULL;
    this->IconWidget_Imprint = NULL;
    //For Sprite
    bVisualizeComponent = true;
}

void UInteractableComponent::OnRegister()
{
    Super::OnRegister();

    if (SpriteComponent)
    {
        static const TMap<FString, TPair<FString, FVector>> SpriteMap = {
    {TEXT("C2 Interactable Component"),            {TEXT("/Game/ReadyOrNot/UI/HUD_Revised/Matt/C2_Frame1.C2_Frame1"), FVector(0.1f)}},
    {TEXT("Optiwand Interactable Component"),      {TEXT("/Game/ReadyOrNot/UI/HUD_Revised/Matt/Mirrorgun_Frame2.Mirrorgun_Frame2"), FVector(0.14f)}},
    {TEXT("Door Open Interactable Comp"),          {TEXT("/Game/ReadyOrNot/UI/Door/singledoor-closed.singledoor-closed"), FVector(0.1f)}},
    {TEXT("Door Push Interactable Comp"),          {TEXT("/Game/ReadyOrNot/UI/Door/singledoor-peek.singledoor-peek"), FVector(0.1f)}},
    {TEXT("Door Kick Interactable Comp"),          {TEXT("/Game/ReadyOrNot/UI/Door/doorkick1.doorkick1"), FVector(0.1f)}},
    {TEXT("BSG Interactable Component"),           {TEXT("/Game/ReadyOrNot/UI/HUD_Revised/Matt/BreachShotgun_Frame3.BreachShotgun_Frame3"), FVector(0.14f)}},
    {TEXT("BSG Interactable Component 2"),         {TEXT("/Game/ReadyOrNot/UI/HUD_Revised/Matt/BreachShotgun_Frame3.BreachShotgun_Frame3"), FVector(0.14f)}},
    {TEXT("Wedge Interactable Component"),         {TEXT("/Game/ReadyOrNot/UI/HUD_Revised/Matt/DoorWedge_Frame1.DoorWedge_Frame1"), FVector(0.1f)}},
    {TEXT("Door Ram Interactable Component"),      {TEXT("/Game/ReadyOrNot/UI/HUD_Revised/Matt/DoorRam_Frame2.DoorRam_Frame2"), FVector(0.14f)}},
    {TEXT("Door Sublink Open Interactable Comp"),  {TEXT("/Game/ReadyOrNot/UI/Door/doubledoor-closed.doubledoor-closed"), FVector(0.1f)}},
    {TEXT("Door Sublink Push Interactable Comp"),  {TEXT("/Game/ReadyOrNot/UI/Door/doubledoor-peek.doubledoor-peek"), FVector(0.1f)}},
    {TEXT("Lockpick Interactable Component"),      {TEXT("/Game/ReadyOrNot/UI/HUD_Revised/Matt/Lockpicking_Frame3.Lockpicking_Frame3"), FVector(0.1f)}},
    {TEXT("Door Sublink Kick Interactable Comp"),  {TEXT("/Game/ReadyOrNot/UI/Door/doorkick2.doorkick2"), FVector(0.1f)}},
        };

        const FString CompName = GetName();
        const TPair<FString, FVector>* Found = SpriteMap.Find(CompName);

        const FString& TexturePath = Found ? Found->Key : TEXT("/Engine/EditorMaterials/Cascade/CASC_Point.CASC_Point");
        const FVector& Scale = Found ? Found->Value : FVector(0.1f);

        if (UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, *TexturePath))
        {
            SpriteComponent->SetSprite(Texture);
            SpriteComponent->SetRelativeScale3D(Scale);
        }
    }
}

void UInteractableComponent::SetInteractionIconState(bool bValid) {
}

void UInteractableComponent::SetInteractionIconSize(float InInteractCircleSize, float InInteractIconSize) {
}

bool UInteractableComponent::SetInstigator(AActor* InTarget) {
    return false;
}

void UInteractableComponent::SetAnimatedIconName(const FName& NewIconName) {
}

void UInteractableComponent::ResetToOriginalLocation() {
}

void UInteractableComponent::OnInteract_Implementation(APlayerCharacter* InteractInstigator) {
}

bool UInteractableComponent::IsInteractionEnabledForController(APlayerController* InController) const {
    return false;
}

bool UInteractableComponent::IsInteractionEnabledFor(APlayerCharacter* InCharacter) {
    return false;
}

bool UInteractableComponent::IsInstigator(AActor* InActor) {
    return false;
}

bool UInteractableComponent::IsIconVisible() const {
    return false;
}

bool UInteractableComponent::IsFocused() const {
    return false;
}

bool UInteractableComponent::IsBeingLookedAt(const APlayerController* InPlayerController, float MaxRange, float LookatThreshold, bool bUseActorLocation) const {
    return false;
}

bool UInteractableComponent::InputActionNameMatchesAnyValidSlot(FName InInputActionName) {
    return false;
}

bool UInteractableComponent::InputActionNameMatchesAnySlot(FName InInputActionName) {
    return false;
}

AActor* UInteractableComponent::GetUseActor() const {
    return NULL;
}

TArray<APlayerCharacter*> UInteractableComponent::GetPlayersFocusing() const {
    return TArray<APlayerCharacter*>();
}

FVector UInteractableComponent::GetOriginalLocation_Relative() const {
    return FVector{};
}

FVector UInteractableComponent::GetOriginalLocation() const {
    return FVector{};
}

FName UInteractableComponent::GetOriginalIconName() const {
    return NAME_None;
}

AActor* UInteractableComponent::GetInstigator() const {
    return NULL;
}

float UInteractableComponent::GetDistanceFromPlayer() const {
    return 0.0f;
}

void UInteractableComponent::EnableInteractionFor(APlayerCharacter* InCharacter) {
}

void UInteractableComponent::EnableInteractable() {
}

void UInteractableComponent::DisableInteractionFor(APlayerCharacter* InCharacter) {
}

void UInteractableComponent::DisableInteractable() {
}

bool UInteractableComponent::CanInteract(bool bLog) const {
    return false;
}

bool UInteractableComponent::AnyActionSlotValid() const {
    return false;
}


