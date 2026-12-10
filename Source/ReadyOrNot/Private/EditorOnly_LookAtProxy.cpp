// Editor Only Frame Work actor
#include "EditorOnly_LookAtProxy.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"
#include "Kismet/KismetMathLibrary.h"
#include "Components/SphereComponent.h"
#include "Kismet/KismetMathLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "ThreatAwarenessActor.h"
#include "Components/ArrowComponent.h"
#include "Components/StaticMeshComponent.h"

AEditorOnly_LookAtProxy::AEditorOnly_LookAtProxy(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootScene"));
    RootScene = (USceneComponent*)RootComponent;
    SetRootComponent(RootScene);


    EditorSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
    this->EditorSprite->SetupAttachment(RootComponent);
    
    this->EditorSprite->SetRelativeScale3D(FVector(0.35f));
    this->EditorSprite->SetRelativeLocation(FVector(0.0f, 0.0f, -10.0f));

    static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
        TEXT("/Game/Mods/Tools/Assets/T_Swat_look_at_proxy_noauto.T_Swat_look_at_proxy_noauto")
    );
    if (SpriteTexture.Succeeded())
    {
        this->EditorSprite->SetSprite(SpriteTexture.Get());
    }
    this->EditorSprite->Sprite = SpriteTexture.Get();
    
    // Min Sphere
    EditorSphereMin = CreateEditorOnlyDefaultSubobject<USphereComponent>(TEXT("EditorSphereMin"));
    this->EditorSphereMin->SetupAttachment(RootComponent);
    this->EditorSphereMin->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->EditorSphereMin->SetSphereRadius(AutoMinDistance);
    this->EditorSphereMin->SetVisibility(false);

    // Max Sphere
    EditorSphereMax = CreateEditorOnlyDefaultSubobject<USphereComponent>(TEXT("EditorSphereMax"));
    this->EditorSphereMax->SetupAttachment(RootComponent);
    this->EditorSphereMax->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->EditorSphereMax->SetSphereRadius(AutoMaxDistance);
    this->EditorSphereMax->SetVisibility(false);

    // Clip Plane Mesh
    EditorClipPlane = CreateEditorOnlyDefaultSubobject<UStaticMeshComponent>(TEXT("EditorClipPlane"));
    this->EditorClipPlane->SetupAttachment(RootComponent);
    this->EditorClipPlane->SetCollisionProfileName(FName(TEXT("NoCollision")));
    this->EditorClipPlane->SetVisibility(false);

    static ConstructorHelpers::FObjectFinderOptional<UStaticMesh> PlaneMesh(
        TEXT("/Engine/BasicShapes/Plane.Plane")
    );
    if (EditorClipPlane && PlaneMesh.Succeeded())
    {
        EditorClipPlane->SetStaticMesh(PlaneMesh.Get());
    }

    static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> PlaneMaterial(
        TEXT("/Game/Mods/Tools/Assets/MM_ClipPlane.MM_ClipPlane")
    );
    if (PlaneMaterial.Succeeded())
    {
        EditorClipPlane->SetMaterial(0, PlaneMaterial.Get());
    }


    // Defaults
    bIsEditorOnlyActor = true;
    bUseForAutoTrace = false;
    bAlwaysShowForcedDebugArrows = true;
    ClipPlane = FTransform(FRotator(-180.0, 0.0f, 0.0f), FVector(0.0f, 0.0f, -50.0), FVector(1.0f));
    ClipVisualScale = 15.0f;
    AutoMinDistance = 180.0f;
    AutoMaxDistance = 1000.0f;

}


void AEditorOnly_LookAtProxy::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    //Your Logic Here
    bIsEditorOnlyActor = true;

    // Sprite
    if (EditorSprite)
    {
        const TCHAR* Path = bUseForAutoTrace
            ? TEXT("/Game/Mods/Tools/Assets/T_Swat_look_at_proxy.T_Swat_look_at_proxy")
            : TEXT("/Game/Mods/Tools/Assets/T_Swat_look_at_proxy_noauto.T_Swat_look_at_proxy_noauto");

        if (UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, Path))
        {
            EditorSprite->SetSprite(Texture);
        }
    }

    // Min Max Spheres
    if (EditorSphereMin && EditorSphereMax)
    {
        const bool DistancePreviews = bSelected && bUseForAutoTrace;
        EditorSphereMin->SetVisibility(DistancePreviews);
        EditorSphereMax->SetVisibility(DistancePreviews);

        if (DistancePreviews)
        {
            EditorSphereMin->SetSphereRadius(AutoMinDistance);
            EditorSphereMax->SetSphereRadius(AutoMaxDistance);
        }
    }

    EditorClipPlane->SetVisibility(bSelected && bUseClipPlane);

    // Show Threats, with this LAP linked as arrows
    // + Show Blacklisted
    // + CLip Plane
    if (bSelected)
    {
        // Linked + Clip Plane Draw Dots
        {
            TArray<AActor*> FoundActors;
            TArray<AThreatAwarenessActor*> FoundThreats;

            UGameplayStatics::GetAllActorsOfClass(GetWorld(), AThreatAwarenessActor::StaticClass(), FoundActors);
            for (AActor* a : FoundActors) { FoundThreats.Add(Cast<AThreatAwarenessActor>(a)); }

            // Iterate on every threat in world
            for (int32 i = 0; i < FoundThreats.Num(); ++i)
            {
                AThreatAwarenessActor* Threat = FoundThreats[i];
                if (!IsValid(Threat))
                {
                    continue;
                }

                const float MaxDistance = AutoMaxDistance * AutoMaxDistance;

                // CLip Plane Draw Dots
                if (bUseClipPlane)
                {

                    const float Distance = Threat->GetSquaredDistanceTo(this);
                    if (Distance < MaxDistance)
                    {
                        DrawDebugPointClipPlane(Threat->GetActorLocation());
                    }
                }

                // Iterate on SWAT LAPs
                bool ThreatIsUsingThis = false;
                AEditorOnly_LookAtProxy* TestProxy = nullptr;
                for (int32 j = 0; j < Threat->SwatLookAtPoints.Num(); ++j)
                {
                    if (Threat->Editor_SwatLookAtPointsProxies.IsValidIndex(j) && Threat->Editor_SwatLookAtPointsProxies[j].IsValid())
                    {
                        TestProxy = Threat->Editor_SwatLookAtPointsProxies[j].Get();
                        if (TestProxy == this)
                        {
                            ThreatIsUsingThis = true;
                            break;
                        }
                    }
                }

                if (ThreatIsUsingThis)
                {
                    // - Selected Threat Useing Arrow -
                    FName ArrowCompName = *FString::Printf(TEXT("LinkedThreats_Arrow_%s"), *FString::FromInt(i));
                    UArrowComponent* NewThreatArrow = NewObject<UArrowComponent>(this, ArrowCompName);

                    NewThreatArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
                    NewThreatArrow->RegisterComponent();
                    NewThreatArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
                    NewThreatArrow->SetHiddenInGame(true);
                    NewThreatArrow->bIsEditorOnly = true;

                    // Defaults
                    NewThreatArrow->SetArrowColor(FColor(225, 156, 0, 255));
                    NewThreatArrow->SetArrowSize(0.25f);

                    const FVector ThreatLocation = GetActorTransform().InverseTransformPosition(Threat->GetActorLocation());
                    const FVector OffsetLocation = EditorSprite->GetRelativeLocation();
                    const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(ThreatLocation, OffsetLocation).Quaternion();
                    // Rot
                    NewThreatArrow->SetRelativeRotation(Rot);
                    // Length
                    const float Distance = FVector::Distance(OffsetLocation, ThreatLocation);
                    const float Length = FMath::Max(Distance - 40.0f, 0.0f) * 4.0;
                    NewThreatArrow->SetArrowLength(Length);

                    const FVector LookAtVector = (OffsetLocation - ThreatLocation).GetSafeNormal();
                    NewThreatArrow->SetRelativeLocation(ThreatLocation + 20.0f * LookAtVector);

                }
            }
        }
        // Blacklisted
        {
            // Iterate on every black list
            for (int32 i = 0; i < BlackListLinkedThreatAwareness.Num(); ++i)
            {
                // skip if soft references isn't valid
                if (!BlackListLinkedThreatAwareness[i].IsValid())
                {
                    continue;
                }
                AThreatAwarenessActor* Threat = BlackListLinkedThreatAwareness[i].Get();

                // - Blacklisted Arrows -
                FName ArrowCompName = *FString::Printf(TEXT("BlackListed_Arrow_%s"), *FString::FromInt(i));
                UArrowComponent* NewThreatArrow = NewObject<UArrowComponent>(this, ArrowCompName);

                NewThreatArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
                NewThreatArrow->RegisterComponent();
                NewThreatArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
                NewThreatArrow->SetHiddenInGame(true);
                NewThreatArrow->bIsEditorOnly = true;

                // Defaults
                NewThreatArrow->SetArrowColor(FColor(108, 0, 3, 255));
                NewThreatArrow->SetArrowSize(0.5f);

                const FVector ThreatLocation = GetActorTransform().InverseTransformPosition(Threat->GetActorLocation()) + FVector(0.0f, 0.0f, 10.0f);
                const FVector OffsetLocation = EditorSprite->GetRelativeLocation() + FVector(0.0f, 0.0f, 10.0f);
                const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(ThreatLocation, OffsetLocation).Quaternion();
                // Rot
                NewThreatArrow->SetRelativeRotation(Rot);
                // Length
                const float Distance = FVector::Distance(OffsetLocation, ThreatLocation);
                const float Length = FMath::Max(Distance - 40.0f, 0.0f) * 2.0;
                NewThreatArrow->SetArrowLength(Length);

                const FVector LookAtVector = (OffsetLocation - ThreatLocation).GetSafeNormal();
                NewThreatArrow->SetRelativeLocation(ThreatLocation + 20.0f * LookAtVector);
                
            }
        }
        // Clip Plane
        if (bUseClipPlane)
        {
            EditorClipPlane->SetRelativeTransform(ClipPlane);
            EditorClipPlane->SetRelativeScale3D(FVector(ClipVisualScale));
        }
    }

    // Show forced Threats as arrows
    if (bSelected || bAlwaysShowForcedDebugArrows)
    {
        // Iterate on every Forced
        for (int32 i = 0; i < ForcedLinkedThreatAwareness.Num(); ++i)
        {
            // skip if soft references isn't valid
            if (!ForcedLinkedThreatAwareness[i].IsValid())
            {
                continue;
            }

            AThreatAwarenessActor* Threat = ForcedLinkedThreatAwareness[i].Get();

            // - Forced Arrows -
            FName ArrowCompName = *FString::Printf(TEXT("ForcedThreats_Arrow_%s"), *FString::FromInt(i));
            UArrowComponent* NewThreatArrow = NewObject<UArrowComponent>(this, ArrowCompName);

            NewThreatArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            NewThreatArrow->RegisterComponent();
            NewThreatArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            NewThreatArrow->SetHiddenInGame(true);
            NewThreatArrow->bIsEditorOnly = true;

            // Defaults
            NewThreatArrow->SetArrowColor(FColor(183, 0, 255, 255));
            NewThreatArrow->SetArrowSize(0.5f);

            const FVector ThreatLocation = GetActorTransform().InverseTransformPosition(Threat->GetActorLocation()) + FVector(0.0f, 0.0f, 10.0f);
            const FVector OffsetLocation = EditorSprite->GetRelativeLocation() + FVector(0.0f, 0.0f, 10.0f);
            const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(ThreatLocation, OffsetLocation).Quaternion();
            // Rot
            NewThreatArrow->SetRelativeRotation(Rot);
            // Length
            const float Distance = FVector::Distance(OffsetLocation, ThreatLocation);
            const float Length = FMath::Max(Distance - 40.0f, 0.0f) * 2.0;
            NewThreatArrow->SetArrowLength(Length);

            const FVector LookAtVector = (OffsetLocation - ThreatLocation).GetSafeNormal();
            NewThreatArrow->SetRelativeLocation(ThreatLocation + 20.0f * LookAtVector);
        }
    }

}

void AEditorOnly_LookAtProxy::DrawDebugPointClipPlane(const FVector& Point)
{
    UWorld* World = GetWorld();
    if (!World) return;

    const FVector PointRelative = GetActorTransform().InverseTransformPosition(Point);
    const FVector PointRelativeToClipPlane = ClipPlane.InverseTransformPosition(PointRelative);

    const bool IsPointValid = PointRelativeToClipPlane.Z >= 0.0f;
    FColor PointColor = IsPointValid ? FColor::Green : FColor::Red;

    DrawDebugPoint(
        World,
        Point,
        12.0f,                // Size
        PointColor,
        false,                // Persistent lines?
        1.0f                  // Duration in seconds
    );
}