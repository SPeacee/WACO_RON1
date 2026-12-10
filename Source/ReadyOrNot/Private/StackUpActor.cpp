#include "StackUpActor.h"
#include "Components/SceneComponent.h"
#include "Components/SceneComponent.h"
#include "Components/BillboardComponent.h"
#include "Components/CapsuleComponent.h"
#include "Door.h"
#include "DoorwayComponent.h"
#include "Kismet/KismetMathLibrary.h"
#include "Kismet/KismetSystemLibrary.h"



AStackUpActor::AStackUpActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultScene"));
    this->DefaultScene = (USceneComponent*)RootComponent;
    this->Depth = 0;
    this->OccupiedBy = NULL;
    this->StackUpPosition = ESquadPosition::SP_NONE;
    this->LinkedDoor = NULL;

		// Framework Sprite
	#if WITH_EDITORONLY_DATA
		EditorSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
		this->EditorSprite->SetupAttachment(RootComponent);
		this->EditorSprite->SetRelativeScale3D(FVector(0.25f));
		this->EditorSprite->SetRelativeLocation(FVector(0.0f, 0.0f, 20.0f));
		this->EditorSprite->AlwaysLoadOnClient = false;
		this->EditorSprite->AlwaysLoadOnServer = false;
		this->EditorSprite->bIsScreenSizeScaled = true;

		EditorArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorArrow"));
		this->EditorArrow->SetupAttachment(RootComponent);
		this->EditorArrow->SetRelativeRotation(FRotator(0.0f, 90.0f, 0.0f));
		this->EditorArrow->ArrowSize = 0.5f;
		this->EditorArrow->AlwaysLoadOnClient = false;
		this->EditorArrow->AlwaysLoadOnServer = false;

		EditorDoorArrow = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("EditorDoorArrow"));
		this->EditorDoorArrow->SetupAttachment(RootComponent);
		this->EditorDoorArrow->SetVisibility(false);
		this->EditorDoorArrow->SetArrowSize(0.25f);

		EditorCapsule = CreateEditorOnlyDefaultSubobject<UCapsuleComponent>(TEXT("EditorCapsule"));
		this->EditorCapsule->SetupAttachment(RootComponent);
		this->EditorCapsule->SetCapsuleSize(34.0f, 88.0f);
		this->EditorCapsule->ShapeColor = FColor(147, 155, 255, 255);
		this->EditorCapsule->SetCollisionProfileName(FName(TEXT("NoCollision")));
		this->EditorCapsule->SetRelativeLocation(FVector(0.0f, 0.0f, 53.0f));

		this->EditorCapsule->SetVisibility(false);

		static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
			TEXT("/Game/ReadyOrNot/UI/Elements/STACKING_ALPHA.STACKING_ALPHA")
		);

		if (SpriteTexture.Succeeded() && EditorSprite)
		{
			EditorSprite->Sprite = SpriteTexture.Get();
		}

		this->bSelected = false;
		this->bShowCapsule = false;
	#endif // WITH_EDITORONLY_DATA
}

void AStackUpActor::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);
	//Your Logic Here

	// Sync StackUpPosition to Depth
	StackUpPosition = static_cast<ESquadPosition>(Depth);

	const TMap<ESquadPosition, FString> SpritePaths =
	{
		{ ESquadPosition::SP_Alpha, TEXT("/Game/ReadyOrNot/UI/Elements/STACKING_ALPHA.STACKING_ALPHA") },
		{ ESquadPosition::SP_Beta, TEXT("/Game/ReadyOrNot/UI/Elements/STACKING_BETA.STACKING_BETA") },
		{ ESquadPosition::SP_Charlie, TEXT("/Game/ReadyOrNot/UI/Elements/STACKING_CHARLIE.STACKING_CHARLIE") },
		{ ESquadPosition::SP_Delta, TEXT("/Game/ReadyOrNot/UI/Elements/STACKING_DELTA.STACKING_DELTA") },
		{ ESquadPosition::SP_Foxtrot, TEXT("/Game/ReadyOrNot/UI/Elements/STACKING_FOXTROT.STACKING_FOXTROT") },
	};

	const TMap<ESquadPosition, FColor> ArrowColors =
	{
		{ ESquadPosition::SP_Alpha, FColor(0, 193, 255, 255 )},
		{ ESquadPosition::SP_Beta, FColor(194, 255, 0, 255) },
		{ ESquadPosition::SP_Charlie, FColor(255, 126, 0, 255) },
		{ ESquadPosition::SP_Delta, FColor(255, 239, 0, 255) },
		{ ESquadPosition::SP_Foxtrot, FColor(147, 155, 255, 255) },
	};

	if ((uint8)StackUpPosition < 4 )
	{
		EditorSprite->SetSprite(
			LoadObject<UTexture2D>(NULL, *SpritePaths[StackUpPosition]));
		EditorArrow->ArrowColor = ArrowColors[StackUpPosition];
		EditorCapsule->ShapeColor = ArrowColors[StackUpPosition];
		EditorDoorArrow->SetArrowFColor(ArrowColors[StackUpPosition]);
	}
	else
	{
		EditorSprite->SetSprite(
			LoadObject<UTexture2D>(NULL, *SpritePaths[ESquadPosition::SP_Foxtrot]));
		EditorArrow->ArrowColor = ArrowColors[ESquadPosition::SP_Foxtrot];
		EditorCapsule->ShapeColor = ArrowColors[ESquadPosition::SP_Foxtrot];
		EditorDoorArrow->SetArrowFColor(ArrowColors[ESquadPosition::SP_Foxtrot]);
	}


	EditorCapsule->SetVisibility(bSelected || bShowCapsule);
	EditorSprite->SetRelativeScale3D(bSelected ? FVector(0.5f) : FVector(0.25f));
	EditorDoorArrow->SetVisibility(bSelected && LinkedDoor);

	if (bSelected && LinkedDoor)
	{
		FVector Center;
		FVector BoxExtent;
		float Radius;

		UKismetSystemLibrary::GetComponentBounds(LinkedDoor->GetDoorway(), Center, BoxExtent, Radius);

		FVector Loc = GetActorTransform().InverseTransformPosition(Center);
		FQuat Rot = FRotationMatrix::MakeFromX(Loc - FVector(0.0f, 0.0f, 50.0f)).ToQuat();
		EditorDoorArrow->SetRelativeRotation(Rot);
		EditorDoorArrow->SetArrowLength((FVector::Distance(Loc, FVector(0.0f, 0.0f, 50.0f)) - 10.0f) * 4.0f);
	}

};

#if WITH_EDITORONLY_DATA
void AStackUpActor::RemoveLinksToDoor()
{
	if (LinkedDoor)
	{
		LinkedDoor->BackLeftStackUpPoints.Empty();
		LinkedDoor->BackRightStackUpPoints.Empty();
		LinkedDoor->FrontLeftStackUpPoints.Empty();
		LinkedDoor->FrontRightStackUpPoints.Empty();
		LinkedDoor->RerunConstructionScripts();
		LinkedDoor = nullptr;
		this->RerunConstructionScripts();
	}
}
#endif // WITH_EDITORONLY_DATA