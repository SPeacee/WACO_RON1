#include "ThreatAwarenessActor.h"
#include "Components/SceneComponent.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"
#include "Door.h"
#include "DoorwayComponent.h"
#include "EditorOnly_LookAtProxy.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetMathLibrary.h"
#include "Kismet/KismetStringLibrary.h"
#include "Components/ArrowComponent.h"
#include "Components/TextRenderComponent.h"
#include "Engine/Texture2D.h"
#include "EditorOnly_RoomProxy.h"
#include "Components/BoxComponent.h"
#include "NavigationSystem.h"

AThreatAwarenessActor::AThreatAwarenessActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultScene"));
    this->DefaultScene = (USceneComponent*)RootComponent;
    this->ThreatLevel = EThreatLevel::TL_Low;
    this->bOverrideOwningRoom = false;
    this->DoorThreat = NULL;
    this->bFrontDoorThreat = false;
    this->bIsOutside = false;

#if WITH_EDITORONLY_DATA  // --- Framework ---
	// Threat Level
	SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
	this->SpriteEditor->SetupAttachment(RootComponent);
	this->SpriteEditor->SetRelativeScale3D(FVector(4.0f));
	this->SpriteEditor->bIsScreenSizeScaled = true;

	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Engine/EditorMaterials/Cascade/CASC_ModuleDisable.CASC_ModuleDisable")
	);

	if (SpriteTexture.Succeeded() && SpriteEditor)
	{
		SpriteEditor->Sprite = SpriteTexture.Get();
	}

	// Exit Sprite
	EditorExitSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorExitSprite"));
	this->EditorExitSprite->SetupAttachment(RootComponent);
	this->EditorExitSprite->SetRelativeLocation(FVector(0.0f, 0.0f, 32.0f));
	this->EditorExitSprite->SetRelativeScale3D(FVector(0.4f));
	this->EditorExitSprite->bIsScreenSizeScaled = true;
	this->EditorExitSprite->SetVisibility(false);
	
	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> ExitSpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Elements/FallbackIcon.FallbackIcon")
	);

	if (ExitSpriteTexture.Succeeded() && EditorExitSprite)
	{
		EditorExitSprite->Sprite = ExitSpriteTexture.Get();
	}

	// Editor Text No Room Set
	EditorTextNoRoom = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("EditorTextNoRoom"));
	this->EditorTextNoRoom->SetupAttachment(RootComponent);
	this->EditorTextNoRoom->SetRelativeLocation(FVector(0.0f, 0.0f, 20.0f));
	this->EditorTextNoRoom->SetText(FText::FromString("No Room Set!"));
	this->EditorTextNoRoom->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
	this->EditorTextNoRoom->SetTextRenderColor(FColor(255, 0, 0));
	this->EditorTextNoRoom->SetVisibility(false);
	this->EditorTextNoRoom->SetHiddenInGame(true);
	// Editor Text Room Doesn't Exist
	EditorTextRoomDoesntExist = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("EditorTextRoomDoesntExist"));
	this->EditorTextRoomDoesntExist->SetupAttachment(RootComponent);
	this->EditorTextRoomDoesntExist->SetRelativeLocation(FVector(0.0f, 0.0f, 46.0f));
	this->EditorTextRoomDoesntExist->SetText(FText::FromString("Room doesn't exist"));
	this->EditorTextRoomDoesntExist->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
	this->EditorTextRoomDoesntExist->SetTextRenderColor(FColor(255, 0, 0));
	this->EditorTextRoomDoesntExist->SetVisibility(false);
	this->EditorTextRoomDoesntExist->SetHiddenInGame(true);

	static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> MI_Opaque(
		TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque.WorldGen_TextMaterialOpaque")
	);

	if (MI_Opaque.Succeeded() && EditorTextRoomDoesntExist && EditorTextNoRoom)
	{
		EditorTextNoRoom->SetMaterial(0, MI_Opaque.Get());
		EditorTextRoomDoesntExist->SetMaterial(0, MI_Opaque.Get());
	}

    // Color Splotch Arrow
	this->EditorSplotchArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorSplotchArrow"));
	this->EditorSplotchArrow->SetupAttachment(RootComponent);
	this->EditorSplotchArrow->SetArrowSize(1.5f);
	this->EditorSplotchArrow->SetArrowLength(10.0f);
	this->EditorSplotchArrow->SetArrowColor(FColor(255, 0, 0, 255));
	this->EditorSplotchArrow->SetRelativeLocation(FVector(0.0f, 0.0f, -20.0f));
	this->EditorSplotchArrow->SetRelativeRotation(FRotator(-90.0f, 0.0f, 0.0f));

	// Color Splotch Arrow
	this->EditorOutsideArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorOutsideArrow"));
	this->EditorOutsideArrow->SetupAttachment(RootComponent);
	this->EditorOutsideArrow->SetArrowSize(0.5f);
	this->EditorOutsideArrow->SetArrowLength(15.0f);
	this->EditorOutsideArrow->SetArrowColor(FColor(0, 201, 255, 255));
	this->EditorOutsideArrow->SetRelativeLocation(FVector(0.0f, 0.0f, 15.0f));
	this->EditorOutsideArrow->SetRelativeRotation(FRotator(90.0f, 0.0f, 0.0f));
	this->EditorOutsideArrow->SetVisibility(false);

	// Editor Only Defaults
	bSetupPathableAutomatically = true;
	bSelected = false;
	bBigSelect = false;
	bAlwaysShowGroupColor = true;
	bIgnoreWarnings = false;
	bShowLinked = true;
	bShowLookAtPointsDebug = true;
	bDrawLinkArrowsAsComponents = false;
	
	
#endif // WITH_EDITORONLY_DATA
}

void AThreatAwarenessActor::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    //Your Logic Here

	if (ThreatLevel == EThreatLevel::TL_None)
	{
		ThreatLevel = EThreatLevel::TL_Medium;
		bOverrideOwningRoom = true;
	}

	if (QuickAddRoomName)
	{
		OwningRoom = QuickAddRoomName->Room.Name;
		QuickAddRoomName = nullptr;
	}

	// No Room Set Warning
	EditorTextNoRoom->SetVisibility(OwningRoom.IsNone() && !bIgnoreWarnings);
	// Outside Arrow
	EditorOutsideArrow->SetVisibility(bIsOutside);

	// Room Name exist check
	{
		TArray<AActor*> FoundActors;
		TArray<AEditorOnly_RoomProxy*> AllRooms;

		UGameplayStatics::GetAllActorsOfClass(GetWorld(), AEditorOnly_RoomProxy::StaticClass(), FoundActors);
		for (AActor* a : FoundActors) { AllRooms.Add(Cast<AEditorOnly_RoomProxy>(a)); }

		bool roomFound = false;
		for (AEditorOnly_RoomProxy* Room : AllRooms)
		{
			if (Room->Room.Name.IsEqual(OwningRoom))
			{
				roomFound = true;
				break;
			}
		}

		const bool ShowText = !roomFound && !bIgnoreWarnings;
		EditorTextRoomDoesntExist->SetVisibility(ShowText);

	}

	// Update SwatLookAtProxy locations if they moved or offset changed (for doors). 
	// Add to proxy array if it's not the same length.
	for (int32 i = 0; i < (SwatLookAtPoints.Num()); ++i)
	{
		FLookAtPoint* LAP = &SwatLookAtPoints[i]; // Pointer to element

		if (LAP->LinkedDoor)
		{
			ADoor* Door = LAP->LinkedDoor;
			FVector UpdatedOffsetLoc = Door->GetActorTransform().TransformPosition(Door->GetDoorway()->GetRelativeLocation() + Door->TraceOffset);

			LAP->Location = FIntVector(UpdatedOffsetLoc); // Trunc
		}

		if (Editor_SwatLookAtPointsProxies.IsValidIndex(i))
		{
			if (Editor_SwatLookAtPointsProxies[i].IsValid())
			{
				AEditorOnly_LookAtProxy* LAPP = Editor_SwatLookAtPointsProxies[i].Get();
				
				if (LAPP)
				{
					FVector UpdatedLocation = LAPP->GetActorLocation();
					LAP->Location = FIntVector(UpdatedLocation); // Trunc
				}
			}
		}
		else
		{
			Editor_SwatLookAtPointsProxies.Add(nullptr);
		}
	}
	// Remove Array elements from proxy array if too long. 
	// Stop if valid ptr, because something has probally been done wrong by the user.
	while (Editor_SwatLookAtPointsProxies.Num() > SwatLookAtPoints.Num())
	{
		int32 LastIndex = Editor_SwatLookAtPointsProxies.Num() - 1;

		// Stop if the last element is valid
		if (Editor_SwatLookAtPointsProxies[LastIndex].IsValid())
		{
			break;
		}

		Editor_SwatLookAtPointsProxies.RemoveAt(LastIndex);
	}

	// Auto link to other matching threats
	if (bSetupPathableAutomatically && !bBigSelect)
	{
		LinkToOtherThreats();
	}

	// Unique color based on name
	FColor SplotchColor;
	{
		FRandomStream Stream;
		Stream.Initialize(OwningRoom); // Use hashed OwningRoom name as initial seed
		const float Hue = Stream.FRandRange(0.0f, 360.0f);
		const float Saturation = Stream.FRandRange(0.8f, 1.0f);
		const float Value = Stream.FRandRange(0.454f, 1.0f);
		SplotchColor = UKismetMathLibrary::HSVToRGB(Hue, Saturation, Value, 1.0f).ToFColor(true);
	}
	const FColor LineColor = FColor(SplotchColor.R, SplotchColor.G, SplotchColor.B, 128);

	FlushPersistentDebugLines(GetWorld());
	//
	// --- bSelected debug components ---
	///
	if (bSelected)
	{
		// Highlight doors when selected
		for (int32 i = 0; i < UniqueExits.Num(); ++i)
		{
			const ADoor* ExitDoor = UniqueExits[i];

			if (!ExitDoor || !ExitDoor->GetDoorway())
			{
				continue;
			}

			const FVector DoorLocation = GetActorTransform().InverseTransformPosition(ExitDoor->GetDoorway()->GetComponentLocation());
			const FQuat DoorRotation = GetActorTransform().InverseTransformRotation(ExitDoor->GetDoorway()->GetComponentRotation().Quaternion());
			const FVector BoxExtentsA = ExitDoor->GetDoorway()->GetUnscaledBoxExtent();
			const FVector BoxExtentsB = FVector(BoxExtentsA - 20.0f).GetClampedToSize(10.0f, 9999999.0f);

			// Box A
			FName BoxA_name = *FString::Printf(TEXT("Exit_BoxA_%s"), *FString::FromInt(i));
			UBoxComponent* NewBoxA = NewObject<UBoxComponent>(this, BoxA_name);

			NewBoxA->CreationMethod = EComponentCreationMethod::UserConstructionScript;
			NewBoxA->RegisterComponent();
			NewBoxA->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
			NewBoxA->SetHiddenInGame(true);
			NewBoxA->bIsEditorOnly = true;
			NewBoxA->SetVisibility(true);

			NewBoxA->SetLineThickness(2.0f);
			NewBoxA->SetCollisionProfileName("NoCollision");
			NewBoxA->SetCanEverAffectNavigation(false);
			NewBoxA->ShapeColor = FColor(255, 132, 0, 255);

			NewBoxA->SetRelativeLocation(DoorLocation);
			NewBoxA->SetRelativeRotation(DoorRotation);
			NewBoxA->SetBoxExtent(BoxExtentsA);

			// Box B which is a bit smaller
			FName BoxB_name = *FString::Printf(TEXT("Exit_BoxB_%s"), *FString::FromInt(i));
			UBoxComponent* NewBoxB = NewObject<UBoxComponent>(this, BoxB_name);

			NewBoxB->CreationMethod = EComponentCreationMethod::UserConstructionScript;
			NewBoxB->RegisterComponent();
			NewBoxB->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
			NewBoxB->SetHiddenInGame(true);
			NewBoxB->bIsEditorOnly = true;
			NewBoxB->SetVisibility(true);

			NewBoxB->SetLineThickness(2.0f);
			NewBoxB->SetCollisionProfileName("NoCollision");
			NewBoxB->SetCanEverAffectNavigation(false);
			NewBoxB->ShapeColor = FColor(255, 132, 0, 255);

			NewBoxB->SetRelativeLocation(DoorLocation);
			NewBoxB->SetRelativeRotation(DoorRotation);
			NewBoxB->SetBoxExtent(BoxExtentsB);
		}

		// Look At Point Arrows
		if (bShowLookAtPointsDebug)
		{
			for (int32 i = 0; i < SwatLookAtPoints.Num(); ++i)
			{
				FLookAtPoint LAP = SwatLookAtPoints[i];
				const FVector PosLAP = GetActorTransform().InverseTransformPosition(FVector(LAP.Location));

				// Don't draw arrows if a lot are selected because it's too hard to make sense of it all.
				if (!bBigSelect)
				{
					FName ArrowCompName = *FString::Printf(TEXT("LAP_Arrow_%s"), *FString::FromInt(i));
					UArrowComponent* NewArrow = NewObject<UArrowComponent>(this, ArrowCompName);

					NewArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
					NewArrow->RegisterComponent();
					NewArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
					NewArrow->SetHiddenInGame(true);
					NewArrow->bIsEditorOnly = true;
					NewArrow->SetVisibility(true);

					// Location
					const FVector PosOffset = FVector(0.0f, 0.0f, 60.0f);
					NewArrow->SetRelativeLocation(PosOffset);

					// Rotation
					const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(PosOffset, PosLAP).Quaternion();
					NewArrow->SetRelativeRotation(Rot);

					NewArrow->SetArrowSize(0.25f);
					NewArrow->SetArrowFColor(FColor(0, 113, 255, 0));

					// Length
					const float Distance = FVector::Distance(PosLAP, PosOffset);
					const float Length = 4.0f * (FMath::Max(Distance - 20.0f, 10.0f));
					NewArrow->SetArrowLength(Length);
				}

				// Swat Look At Point "Eye" sprites
				FName VisCompName = *FString::Printf(TEXT("LAP_EyeBillboard_%s"), *FString::FromInt(i));
				UBillboardComponent* NewVisBillboard = NewObject<UBillboardComponent>(this, VisCompName);

				NewVisBillboard->CreationMethod = EComponentCreationMethod::UserConstructionScript;
				NewVisBillboard->RegisterComponent();
				NewVisBillboard->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
				NewVisBillboard->SetHiddenInGame(true);
				NewVisBillboard->bIsEditorOnly = true;

				NewVisBillboard->SetRelativeLocation(PosLAP);
				NewVisBillboard->SetRelativeScale3D(FVector(0.5f));
				NewVisBillboard->SetVisibility(true);

				// Eye Sprite Texture
				UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, TEXT("/Game/Mods/Tools/Assets/T_Swat_look_at.T_Swat_look_at"));
				if (Texture) {
					NewVisBillboard->SetSprite(Texture);
				}
			}
		}

		// Pathable Threat Arrows
		if (!bBigSelect && bShowLinked)
		{
			TArray<AThreatAwarenessActor*> AllPathable = PathableThreatAwarenessActors;
			AllPathable.Add(this);

			TArray<TPair<AThreatAwarenessActor*, AThreatAwarenessActor*>> Pairs;
			Pairs.Reserve(AllPathable.Num() * 2);

			float CutOff = 600.0f * 600.0f;
			for (AThreatAwarenessActor* Threat : AllPathable)
			{
				if (!Threat || AllPathable.Num() > 25 && Threat->GetSquaredDistanceTo(this) > CutOff)
				{
					continue;
				}

				TArray<AThreatAwarenessActor*> VisitedThreats;

				for (int32 i = 0; i < 5; ++i)
				{
					float LowestDistance = FLT_MAX;
					AThreatAwarenessActor* LowestThreat = nullptr;

					// Get closest threat, try 3 times, skipping ones we made or tried to
					for (AThreatAwarenessActor* CompareThreat : AllPathable)
					{
						if (!CompareThreat || Threat == CompareThreat || VisitedThreats.Contains(CompareThreat))
						{
							continue;
						}

						float CompareDistance = Threat->GetSquaredDistanceTo(CompareThreat);
						if (CompareDistance < LowestDistance)
						{
							LowestThreat = CompareThreat;
							LowestDistance = CompareDistance;

						}
					}

					// If any found
					if (LowestThreat)
					{
						VisitedThreats.Add(LowestThreat);
						bool bPairExists = Pairs.ContainsByPredicate([Threat, LowestThreat](const TPair<AThreatAwarenessActor*, AThreatAwarenessActor*>& Pair)
							{
								return (Pair.Key == Threat && Pair.Value == LowestThreat) || (Pair.Key == LowestThreat && Pair.Value == Threat);
							});

						if (bPairExists) 
						{ 
							continue; // Skip if pair already made from another threat loop
						} 

						Pairs.Add(TPair<AThreatAwarenessActor*, AThreatAwarenessActor*>(LowestThreat, Threat));

						if (bDrawLinkArrowsAsComponents)
						{
							const FString SafeLabel = Threat->GetActorLabel().Replace(TEXT(" "), TEXT("_"));
							const FName LinkArrowName = *FString::Printf(TEXT("Link_Arrow_%s_%s"), *SafeLabel, *FString::FromInt(i));
							UArrowComponent* LinkArrow = NewObject<UArrowComponent>(this, LinkArrowName);

							LinkArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
							LinkArrow->RegisterComponent();
							LinkArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
							LinkArrow->SetHiddenInGame(true);
							LinkArrow->bIsEditorOnly = true;
							LinkArrow->SetVisibility(true);

							// Location
							const FVector LowestThreatPos = GetActorTransform().InverseTransformPosition(LowestThreat->GetActorLocation());
							const FVector ThreatPos = GetActorTransform().InverseTransformPosition(Threat->GetActorLocation());
							LinkArrow->SetRelativeLocation(ThreatPos + FVector(0.0f, 0.0f, -10.0f));

							// Rotation
							const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(ThreatPos, LowestThreatPos).Quaternion();
							LinkArrow->SetRelativeRotation(Rot);

							LinkArrow->SetArrowSize(0.125f);
							LinkArrow->SetArrowFColor(SplotchColor);

							// Length
							const float Distance = FVector::Distance(ThreatPos, LowestThreatPos);
							const float Length = 8.0f * (FMath::Max(Distance - 20.0f, 10.0f));
							LinkArrow->SetArrowLength(Length);
						}
						else
						{
							// World-space location of each actor
							const FVector Start = Threat->GetActorLocation() + FVector(0, 0, -30);
							const FVector End = LowestThreat->GetActorLocation() + FVector(0, 0, -30);

							// Draw line with color and thickness
							DrawDebugLine(
								GetWorld(),
								Start,
								End,
								LineColor, // Convert FLinearColor to FColor
								true,                        // Persistent (set false to auto-clear)
								-1.0f,                       // Lifetime (forever in construction script)
								0,                           // Depth priority
								1.0f                         // Line thickness
							);;
						}
						

					}
				}
			}
		}
	}

	// Color splotch arrow
	{
		const bool ShowSplotchArrow = bSelected || bAlwaysShowGroupColor;

		EditorSplotchArrow->SetVisibility(ShowSplotchArrow);
		if (ShowSplotchArrow)
		{
			EditorSplotchArrow->SetArrowFColor(SplotchColor);
		}
	}

	// Exits previews
	EditorExitSprite->SetVisibility(bPreferredExit);
	ExitsPreview.Empty();
	for (FExitData Exit : Exits)
	{
		ExitsPreview.Add(GetActorTransform().InverseTransformPosition(Exit.Location));
	}

	// Project to nav
	TryProjectAndDrawDebug(GetActorLocation());

	// Sprite textures
	{
		const TMap<EThreatLevel, FString> SpritePaths =
		{
			{ EThreatLevel::TL_Low, TEXT("/Game/ReadyOrNot/UI/Elements/THREAT_LEVEL_LOW.THREAT_LEVEL_LOW") },
			{ EThreatLevel::TL_Medium, TEXT("/Game/ReadyOrNot/UI/Elements/THREAT_LEVEL_MEDIUM.THREAT_LEVEL_MEDIUM") },
			{ EThreatLevel::TL_High, TEXT("/Game/ReadyOrNot/UI/Elements/THREAT_LEVEL_HIGH.THREAT_LEVEL_HIGH") },
			{ EThreatLevel::TL_Extreme, TEXT("/Game/ReadyOrNot/UI/Elements/THREAT_LEVEL_EXTREME.THREAT_LEVEL_EXTREME") },
			{ EThreatLevel::TL_Stairs, TEXT("/Game/Mods/Tools/Assets/T_THREAT_LEVEL_STAIRS.T_THREAT_LEVEL_STAIRS") },
			{ EThreatLevel::TL_None, TEXT("/Engine/EditorMaterials/Cascade/CASC_ModuleDisable.CASC_ModuleDisable") },
		};

		UTexture2D* StairImage = LoadObject<UTexture2D>(nullptr, *SpritePaths[ThreatLevel]);

		if (StairImage)
		{
			SpriteEditor->SetSprite(StairImage);
		}

		switch (ThreatLevel)
		{
		case EThreatLevel::TL_Stairs:
			SpriteEditor->SetRelativeScale3D(FVector(0.25f, 0.25f, 0.25f));
			break;

		case EThreatLevel::TL_None:
			SpriteEditor->SetRelativeScale3D(FVector(4.0f, 4.0f, 4.0f));
			break;

		default:
			SpriteEditor->SetRelativeScale3D(FVector(0.25f, 0.25f, 0.25f));
			break;
		};
	}
}

#if WITH_EDITORONLY_DATA
void AThreatAwarenessActor::TryProjectAndDrawDebug(const FVector& Point)
{
	UWorld* World = GetWorld();
	if (!World) return;

	UNavigationSystemV1* NavSys = FNavigationSystem::GetCurrent<UNavigationSystemV1>(World);
	if (!NavSys) return;

	FVector ProjectedLocation;
	const FVector QueryExtent(100.f, 100.f, 200.f); // Adjust as needed

	const bool bSuccess = NavSys->K2_ProjectPointToNavigation(
		World,
		Point,
		ProjectedLocation,
		nullptr,             // NavData
		nullptr,             // Filter
		QueryExtent
	);

	if (bSuccess)
	{
		DrawDebugPoint(
			World,
			ProjectedLocation,
			12.0f,                // Size
			FColor::White,
			false,                // Persistent lines?
			1.0f                  // Duration in seconds
		);
	}
}

void AThreatAwarenessActor::LinkToOtherThreats()
{
	TArray<AActor*> FoundActors;
	TArray<AThreatAwarenessActor*> AllThreats;

	UGameplayStatics::GetAllActorsOfClass(GetWorld(), AThreatAwarenessActor::StaticClass(), FoundActors);
	for (AActor* a : FoundActors) { AllThreats.Add(Cast<AThreatAwarenessActor>(a)); }


	PathableThreatAwarenessActors.Empty();
	for (AThreatAwarenessActor* Threat : AllThreats)
	{
		if (Threat == this)
		{
			continue;
		}
		const bool isMatch = Threat->OwningRoom.IsEqual(OwningRoom) && Threat->EditorOnlyPathableGroupID == EditorOnlyPathableGroupID;
		if (isMatch)
		{
			PathableThreatAwarenessActors.Add(Threat);
		}
	}
}

#endif // WITH_EDITORONLY_DATA

void AThreatAwarenessActor::RemoveAnyVisibleExits() {
}

bool AThreatAwarenessActor::IsDoorThreat() const {
    return false;
}

bool AThreatAwarenessActor::HasSpecificExitDoor(ADoor* Door) const {
    return false;
}

bool AThreatAwarenessActor::HasExit() const {
    return false;
}

bool AThreatAwarenessActor::GetUniqueExtis(TArray<ADoor*>& OutDoors) const {
    return false;
}

EThreatLevel AThreatAwarenessActor::GetThreatLevel() const {
    return EThreatLevel::TL_None;
}

bool AThreatAwarenessActor::GetRandomExitDoor(ADoor*& Door) const {
    return false;
}

ADoor* AThreatAwarenessActor::GetAttachedDoor() const {
    return NULL;
}

void AThreatAwarenessActor::GenerateLookAtPoints() {
}


