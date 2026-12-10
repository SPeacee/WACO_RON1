#include "CoverLandmark.h"
#include "Components/SceneComponent.h"
#include "Components/BillboardComponent.h"
#include "Components/ArrowComponent.h"
#include "Components/TextRenderComponent.h"
#include "Engine/Texture2D.h"
#include "Materials/MaterialInterface.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Kismet/KismetMathLibrary.h"
#include "CoverLandmarkProxy.h"
#include "Components/BoxComponent.h"

ACoverLandmark::ACoverLandmark(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRelevantForLevelBounds = false;
    this->bBlockInput = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->bEnableAutoLODGeneration = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->bEnabled = true;
    this->LandmarkName = TEXT("None");
    this->Type = ECoverLandmarkType::None;
    this->CustomSearchActivityClass = nullptr;
    this->bDisableCollision = true;
    this->AllowedTeamsForCover.AddDefaulted(2);
    this->CooldownAfterUse = 60.00f;
    this->bCharacterHiddenInWaitingState = false;
    this->bAllowAbruptExit = false;
    this->IdlePoint = nullptr;
    this->OccupiedByController = nullptr;
    this->LastUsedByController = nullptr;
    this->CurrentSwatWithLineOfSight = nullptr;
    this->bClearedBySwat = false;
    
    // Framework
    
#if WITH_EDITORONLY_DATA
    bEditorFirstRun = false;

    // Sprite
    this->EditorSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
    this->EditorSprite->SetupAttachment(RootComponent);
    this->EditorSprite->SetRelativeLocation(FVector(0.0f, 0.0f, 20.0f));
    this->EditorSprite->SetRelativeScale3D(FVector(0.35f));
    this->EditorSprite->bIsScreenSizeScaled = false;
    static ConstructorHelpers::FObjectFinder<UTexture2D> SpriteTextureFinder(TEXT("/Game/ReadyOrNot/UI/Elements/HidingIcon"));

    if (SpriteTextureFinder.Succeeded())
    {
        EditorSprite->SetSprite(SpriteTextureFinder.Object);
    }

    // Arrow
    this->EditorArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorArrow"));
    this->EditorArrow->SetupAttachment(RootComponent);
    this->EditorArrow->SetArrowSize(0.5f);
    this->EditorArrow->SetArrowColor(FColor(254, 10, 255, 255));

    // Texts
    TextComponentFront = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("TextComponentFront"));
    TextComponentBack = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("TextComponentBack"));
    this->TextComponentFront->SetupAttachment(RootComponent);
    this->TextComponentBack->SetupAttachment(TextComponentFront);

    this->TextComponentFront->SetRelativeLocation(FVector(0.0f, 0.0f, 40.0f));
    this->TextComponentBack->SetRelativeRotation(FQuat::MakeFromRotator(FRotator(0.0f, 180.0f, 0.0f)));
    this->TextComponentFront->SetText(FText::FromString("TypeName"));
    this->TextComponentBack->SetText(FText::FromString("TypeName"));
    this->TextComponentFront->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->TextComponentBack->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->TextComponentFront->SetWorldSize(13.0f);
    this->TextComponentBack->SetWorldSize(13.0f);
    this->TextComponentFront->SetTextRenderColor(FColor(254, 10, 255, 255));
    this->TextComponentBack->SetTextRenderColor(FColor(254, 10, 255, 255));
    this->TextComponentFront->SetHiddenInGame(true);
    this->TextComponentBack->SetHiddenInGame(true);

    static ConstructorHelpers::FObjectFinder<UMaterialInterface> TextFinder(TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque_NoBackFace"));

    if (TextFinder.Succeeded())
    {
        TextComponentFront->SetMaterial(0, TextFinder.Object);
        TextComponentBack->SetMaterial(0, TextFinder.Object);
    }

    // Idle Arrow
    this->EditorIdlePointArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorIdlePointArrow"));
    this->EditorIdlePointArrow->SetupAttachment(RootComponent);
    this->EditorIdlePointArrow->SetArrowSize(0.25f);
    this->EditorIdlePointArrow->SetArrowColor(FColor(150, 150, 150, 255));
    this->EditorIdlePointArrow->SetVisibility(false);

    // Idle Box Extents/Transform preview
    this->EditorIdleBoxPreview = CreateEditorOnlyDefaultSubobject<UBoxComponent>(TEXT("EditorIdleBoxPreview"));
    this->EditorIdleBoxPreview->SetupAttachment(RootComponent);
    this->EditorIdleBoxPreview->SetBoxExtent(FVector(35.0f, 15.0f, 35.0f));
    this->EditorIdleBoxPreview->ShapeColor = FColor(223, 0, 70, 255);
    this->EditorIdleBoxPreview->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->EditorIdleBoxPreview->SetVisibility(false);


#endif // WITH_EDITORONLY_DATA
}

void ACoverLandmark::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    //Your Logic Here

    if (!bEditorFirstRun)
    {
        bEditorFirstRun = true;

        ExitTriggerBoxExtent = FVector(15.0f, 30.0f, 35.0f); // Dump values seem wrong, so use these.
        IdleTriggerBoxExtent = FVector(15.0f, 20.0f, 35.0f);

        AllowedTeamsForCover.Empty();
        AllowedTeamsForCover.Add(ETeamType::TT_SUSPECT);
        AllowedTeamsForCover.Add(ETeamType::TT_CIVILIAN);


    }

    // Update Text with instances' set Type
    const FString TypeName = StaticEnum<ECoverLandmarkType>()->GetNameStringByValue((int8)Type);
    this->TextComponentFront->SetText(FText::FromString(TypeName));
    this->TextComponentBack->SetText(FText::FromString(TypeName));

    // Set sprite based on bEnabled
    {
        const TCHAR* TexturePath = bEnabled
            ? TEXT("/Game/ReadyOrNot/UI/Elements/HidingIcon.HidingIcon")
            : TEXT("/Game/ReadyOrNot/UI/Elements/HidingIcon_Off.HidingIcon_Off");

        UTexture2D* LoadedTexture = LoadObject<UTexture2D>(nullptr, TexturePath);

        if (LoadedTexture)
        {
            EditorSprite->SetSprite(LoadedTexture);
        }
    }

    // Idle Arrow / Box
    const bool IdleIsValid = IsValid(IdlePoint);
    EditorIdlePointArrow->SetVisibility(IdleIsValid);
    EditorIdleBoxPreview->SetVisibility(IdleIsValid);
    if (IdleIsValid)
    {
        //Arrow
        const FVector IdleLocation = GetActorTransform().InverseTransformPosition(IdlePoint->GetActorLocation());
        const FVector OffsetLocation = FVector(0.0f, 0.0f, -10.0f);
        const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(OffsetLocation, IdleLocation).Quaternion();

        EditorIdlePointArrow->SetRelativeLocation(OffsetLocation);
        EditorIdlePointArrow->SetRelativeRotation(Rot);
        EditorIdlePointArrow->SetArrowColor(FColor(150, 150, 150, 255));

        const float Length = FMath::Max(FVector::Distance(OffsetLocation, IdleLocation) - 20.0f, 20.0f);
        EditorIdlePointArrow->SetArrowLength(Length * 4.0f);

        //Box
        const FQuat IdleRot = GetActorTransform().InverseTransformRotation(IdlePoint->GetActorRotation().Quaternion());
        EditorIdleBoxPreview->SetRelativeLocation(IdleLocation);
        EditorIdleBoxPreview->SetRelativeRotation(IdleRot);
        EditorIdleBoxPreview->SetBoxExtent(IdleTriggerBoxExtent);
        EditorIdleBoxPreview->ShapeColor = FColor(223, 0, 70, 255);

        IdleTriggerBoxTransform.SetRotation(IdleRot);

    }

    // Entry and Exit arrows/box
    TArray<ACoverLandmarkProxy*> DonePoints;
    bool ExitTransformSet = false;
    TArray<ACoverLandmarkProxy*> BothPoints = ExitPoints;
    BothPoints.Append(EntryPoints);
    for (int32 i = 0; i < BothPoints.Num(); ++i)
    {
        ACoverLandmarkProxy* Proxy = BothPoints[i];
        if (!IsValid(Proxy) || DonePoints.Contains(Proxy))
        {
            continue;
        }
        DonePoints.Add(Proxy);

        // - Arrow -
        FName ArrowCompName = *FString::Printf(TEXT("Proxy_Arrow_%s"), *FString::FromInt(i));
        UArrowComponent* NewProxyArrow = NewObject<UArrowComponent>(this, ArrowCompName);

        NewProxyArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
        NewProxyArrow->RegisterComponent();
        NewProxyArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
        NewProxyArrow->SetHiddenInGame(true);
        NewProxyArrow->bIsEditorOnly = true;

        // Defaults
        NewProxyArrow->SetArrowColor(FColor(150, 150, 150, 255));
        NewProxyArrow->SetArrowSize(0.25f);

        const FVector ProxyLocation = GetActorTransform().InverseTransformPosition(Proxy->GetActorLocation());
        const FVector OffsetLocation = FVector(0.0f, 0.0f, -10.0f);
        const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(OffsetLocation, ProxyLocation).Quaternion();
           // Pos/Rot
        NewProxyArrow->SetRelativeLocation(OffsetLocation);
        NewProxyArrow->SetRelativeRotation(Rot);
           // Length
        const float Length = FMath::Max(FVector::Distance(OffsetLocation, ProxyLocation) - 20.0f, 20.0f);
        NewProxyArrow->SetArrowLength(Length * 4.0f);

        // - Box Extent Preview -
        FName BoxCompName = *FString::Printf(TEXT("Proxy_Box_%s"), *FString::FromInt(i));
        UBoxComponent* NewProxyBox = NewObject<UBoxComponent>(this, BoxCompName);

        NewProxyBox->CreationMethod = EComponentCreationMethod::UserConstructionScript;
        NewProxyBox->RegisterComponent();
        NewProxyBox->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
        NewProxyBox->SetHiddenInGame(true);
        NewProxyBox->bIsEditorOnly = true;

           // Defaults
        NewProxyBox->SetBoxExtent(ExitTriggerBoxExtent);
        NewProxyBox->ShapeColor = FColor(223, 0, 70, 255);
        NewProxyBox->SetCollisionProfileName(FName(TEXT("NoCollision")));

           // Pos/Rot
        const FQuat ProxyRot = GetActorTransform().InverseTransformRotation(Proxy->GetActorRotation().Quaternion());
        NewProxyBox->SetRelativeLocation(ProxyLocation);
        NewProxyBox->SetRelativeRotation(ProxyRot);


        // Set Exit Rotation
        if (!ExitTransformSet && ExitPoints.Contains(Proxy))
        {
            ExitTriggerBoxTransform.SetRotation(ProxyRot);
            ExitTransformSet = true;
        }
    }
}

void ACoverLandmark::ToggleLandmarkEnabled(bool bEnable) {
}

void ACoverLandmark::PreviewIdleAnim() {
}

void ACoverLandmark::PreviewExitAnim() {
}

void ACoverLandmark::PreviewEntryAnim() {
}

bool ACoverLandmark::IsCooldownActiveFor(const AController* InController) const {
    return false;
}

void ACoverLandmark::EnableLandmark() {
}

void ACoverLandmark::DisableLandmark() {
}

void ACoverLandmark::AddCooldownFor(AController* InController, float InCooldownTime) {
}


