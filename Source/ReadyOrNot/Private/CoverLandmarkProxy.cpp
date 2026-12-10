#include "CoverLandmarkProxy.h"
#include "Components/SceneComponent.h"
#include "Components/ArrowComponent.h"
#include "Components/TextRenderComponent.h"
#include "Engine/Texture2D.h"
#include "Components/BillboardComponent.h"
#include "CoverLandmark.h"
#include "NavigationSystem.h"

ACoverLandmarkProxy::ACoverLandmarkProxy(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRelevantForLevelBounds = false;
    this->bBlockInput = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->bEnableAutoLODGeneration = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->LandmarkOwner = nullptr;
    this->EntryDirection = ECoverLandmarkAnimDirection::Forward;
    this->ExitDirection = ECoverLandmarkAnimDirection::Forward;
    this->SceneComponent = (USceneComponent*)RootComponent;

#if WITH_EDITORONLY_DATA
    bIgnoreNavCheck = false;

    // Sprite
    this->EditorSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
    this->EditorSprite->SetupAttachment(RootComponent);
    this->EditorSprite->SetRelativeLocation(FVector(0.0f, 0.0f, 20.0f));
    this->EditorSprite->SetRelativeScale3D(FVector(0.4f));
    this->EditorSprite->bIsScreenSizeScaled = false;
    static ConstructorHelpers::FObjectFinder<UTexture2D> SpriteTextureFinder(TEXT("/Engine/EditorResources/Waypoint"));

    if (SpriteTextureFinder.Succeeded())
    {
        EditorSprite->SetSprite(SpriteTextureFinder.Object);
    }

    // Arrow
    this->EditorArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorArrow"));
    this->EditorArrow->SetupAttachment(RootComponent);
    this->EditorArrow->SetArrowSize(0.5f);
    this->EditorArrow->SetArrowColor(FColor(150, 150, 150, 255));

    // Text
    TextNoNav = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("TextNoNav"));
    this->TextNoNav->SetupAttachment(RootComponent);

    this->TextNoNav->SetRelativeLocation(FVector(0.0f, 0.0f, 55.0f));
    this->TextNoNav->SetText(FText::FromString("No Nav Data Below!"));
    this->TextNoNav->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->TextNoNav->SetWorldSize(9.0f);
    this->TextNoNav->SetTextRenderColor(FColor(255, 0, 0, 255));
    this->TextNoNav->SetVisibility(false);
    this->TextNoNav->SetHiddenInGame(true);

    static ConstructorHelpers::FObjectFinder<UMaterialInterface> TextFinder(TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque"));

    if (TextFinder.Succeeded())
    {
        TextNoNav->SetMaterial(0, TextFinder.Object);
    }

#endif // WITH_EDITORONLY_DATA
}

#if WITH_EDITORONLY_DATA
void ACoverLandmarkProxy::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    //Your Logic Here

    if (LandmarkOwner)
    {
        LandmarkOwner->RerunConstructionScripts();
    }

    ProjectToNavAndShowDebugPlusWarning(GetActorLocation());
}

void ACoverLandmarkProxy::ProjectToNavAndShowDebugPlusWarning(const FVector& Point)
{
    UWorld* World = GetWorld();
    if (!World) 
    {
        TextNoNav->SetVisibility(false);
        return;
    }
        

    UNavigationSystemV1* NavSys = FNavigationSystem::GetCurrent<UNavigationSystemV1>(World);
    if (!NavSys)
    {
        TextNoNav->SetVisibility(false);
        return;
    }

    FVector ProjectedLocation;
    const FVector QueryExtent(2.0f, 2.0f, 30.f); // Adjust as needed

    const bool bSuccess = NavSys->K2_ProjectPointToNavigation(
        World,
        Point,
        ProjectedLocation,
        nullptr,             // NavData
        nullptr,             // Filter
        QueryExtent
    );

    TextNoNav->SetVisibility(!bSuccess && !bIgnoreNavCheck);

    if (bSuccess)
    {
        DrawDebugPoint(
            World,
            ProjectedLocation,
            12.0f,                // Size
            FColor::White,
            false,                // Persistent lines?
            0.3f                  // Duration in seconds
        );
    }
}
#endif // WITH_EDITORONLY_DATA
