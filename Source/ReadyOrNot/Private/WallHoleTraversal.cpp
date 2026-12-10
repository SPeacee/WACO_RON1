#include "WallHoleTraversal.h"
#include "Components/SceneComponent.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Kismet/KismetMathLibrary.h"
#include "Components/BoxComponent.h"

AWallHoleTraversal::AWallHoleTraversal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRelevantForLevelBounds = false;
    this->bBlockInput = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->bEnableAutoLODGeneration = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->bEnabled = true;
    this->Name = TEXT("None");
    this->CooldownAfterUse = 5.00f;
    this->NavLinkProxyDistance = 50.00f;
    this->EntryAnim = nullptr;
    this->LoopAnim = nullptr;
    this->ExitAnim = nullptr;
    this->OccupiedByController = nullptr;
    this->NavLinkProxy = nullptr;

#if WITH_EDITORONLY_DATA
    // Sprite
    this->EditorSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
    this->EditorSprite->SetupAttachment(RootComponent);
    this->EditorSprite->SetRelativeScale3D(FVector(0.2f));
    this->EditorSprite->bIsScreenSizeScaled = false;
    // Entry Sprite
    this->EditorEntrySprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorEntrySprite"));
    this->EditorEntrySprite->SetupAttachment(RootComponent);
    this->EditorEntrySprite->SetRelativeScale3D(FVector(0.05f));
    this->EditorEntrySprite->bIsScreenSizeScaled = false;
    // Exit Sprite
    this->EditorExitSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorExitSprite"));
    this->EditorExitSprite->SetupAttachment(RootComponent);
    this->EditorExitSprite->SetRelativeScale3D(FVector(0.05f));
    this->EditorExitSprite->bIsScreenSizeScaled = false;

    // Idle Box Extents/Transform preview
    this->EditorEntryBoxPreview = CreateEditorOnlyDefaultSubobject<UBoxComponent>(TEXT("EditorEntryBoxPreview"));
    this->EditorEntryBoxPreview->SetupAttachment(RootComponent);
    this->EditorEntryBoxPreview->SetBoxExtent(FVector(15.0f, 35.0f, 35.0f));
    this->EditorEntryBoxPreview->ShapeColor = FColor(218, 160, 95, 255);
    this->EditorEntryBoxPreview->SetCollisionProfileName(FName(TEXT("NoCollision")));

    this->EditorExitBoxPreview = CreateEditorOnlyDefaultSubobject<UBoxComponent>(TEXT("EditorExitBoxPreview"));
    this->EditorExitBoxPreview->SetupAttachment(RootComponent);
    this->EditorExitBoxPreview->SetBoxExtent(FVector(15.0f, 35.0f, 35.0f));
    this->EditorExitBoxPreview->ShapeColor = FColor(218, 160, 95, 255);
    this->EditorExitBoxPreview->SetCollisionProfileName(FName(TEXT("NoCollision")));


    static ConstructorHelpers::FObjectFinder<UTexture2D> SpriteTextureFinder(TEXT("/Game/Mods/Tools/Assets/T_VentHole.T_VentHole"));
    if (SpriteTextureFinder.Succeeded())
    {
        EditorSprite->SetSprite(SpriteTextureFinder.Object);
        EditorEntrySprite->SetSprite(SpriteTextureFinder.Object);
        EditorExitSprite->SetSprite(SpriteTextureFinder.Object);
    }

#endif // WITH_EDITORONLY_DATA
}

#if WITH_EDITORONLY_DATA
void AWallHoleTraversal::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);

    // Set Wall Icon
    UClass* ObjectClass = this->GetClass();
    const FString ClassName = ObjectClass->GetName();

    // Check if it contains a substring (case-sensitive or not)
    if (ClassName.Contains(TEXT("WallHoleGapTraversal"), ESearchCase::IgnoreCase))
    {
        // Wall Icon
        UTexture2D* WallIconTexture = LoadObject<UTexture2D>(nullptr, TEXT("/Game/Mods/Tools/Assets/T_WallHole.T_WallHole"));
        if (WallIconTexture) {
            EditorSprite->SetSprite(WallIconTexture);
            EditorEntrySprite->SetSprite(WallIconTexture);
            EditorExitSprite->SetSprite(WallIconTexture);
        }
    }

    // Box
    EditorEntrySprite->SetRelativeLocation(EntryTriggerBoxTransform.GetLocation());
    EditorExitSprite->SetRelativeLocation(ExitTriggerBoxTransform.GetLocation());
    EditorEntryBoxPreview->SetRelativeTransform(EntryTriggerBoxTransform);
    EditorExitBoxPreview->SetRelativeTransform(ExitTriggerBoxTransform);
}
#endif // WITH_EDITORONLY_DATA

void AWallHoleTraversal::TestForMeshes() {
}

bool AWallHoleTraversal::IsCooldownActiveFor(const AController* InController) const {
    return false;
}

void AWallHoleTraversal::AddCooldownFor(AController* InController, float InCooldownTime) {
}


