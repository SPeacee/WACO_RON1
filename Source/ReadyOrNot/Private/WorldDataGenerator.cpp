#include "WorldDataGenerator.h"
#include "Components/SceneComponent.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"
#include "Kismet/GameplayStatics.h"
#include "EditorOnly_RoomProxy.h"

AWorldDataGenerator::AWorldDataGenerator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->bHasWorldEverBeenGenerated = false;
    this->bDoorwaysBlocked = false;

#if WITH_EDITORONLY_DATA
	GetSpriteComponent()->SetupAttachment(SceneComponent);
	GetSpriteComponent()->SetRelativeScale3D(FVector(0.8f));

	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Elements/T_WorldAction.T_WorldAction")
	);
	if (SpriteTexture.Succeeded() && GetSpriteComponent())
	{
		GetSpriteComponent()->Sprite = SpriteTexture.Get();
	}
	GetSpriteComponent()->bIsScreenSizeScaled = false;

	bEditorOnly_RoomsFromProxies = true;
	bEditorOnly_AutoEnableHasWorldEverBeenGenerated = true;

#endif // WITH_EDITORONLY_DATA

}

void AWorldDataGenerator::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);
	//Your Logic Here

	// Auto get all room proxy actors and add their room to the struct array
	if (bEditorOnly_RoomsFromProxies)
	{
		RoomData.Rooms.Empty();

		TArray<AActor*> FoundActors;
		UGameplayStatics::GetAllActorsOfClass(GetWorld(), AEditorOnly_RoomProxy::StaticClass(), FoundActors);
		for (AActor* a : FoundActors) 
		{
			AEditorOnly_RoomProxy* RoomProxy = Cast<AEditorOnly_RoomProxy>(a);
			RoomData.Rooms.Add(RoomProxy->Room);
		}
		if (bEditorOnly_AutoEnableHasWorldEverBeenGenerated && !RoomData.Rooms.IsEmpty())
		{
			bHasWorldEverBeenGenerated = true;
		}
	}

	// Room Location Gizmo Previews
	RoomLocations.Empty();
	for (FRoom Room : RoomData.Rooms)
	{
		FVector WorldPostion = FVector(Room.Location);
		RoomLocations.Add(GetActorTransform().InverseTransformPosition(WorldPostion));
	}

	// Sprite updates
	const TCHAR* TexturePath = bHasWorldEverBeenGenerated
		? TEXT("/Game/ReadyOrNot/UI/Elements/T_WorldAction.T_WorldAction")
		: TEXT("/Game/ReadyOrNot/UI/Elements/T_WorldActionDisabled.T_WorldActionDisabled");

	UTexture2D* LoadedTexture = LoadObject<UTexture2D>(nullptr, TexturePath);

	if (LoadedTexture)
	{
		GetSpriteComponent()->SetSprite(LoadedTexture);
	}

}

void AWorldDataGenerator::UnblockAllDoorways() {
}

void AWorldDataGenerator::ReportAllUnreachableSpawns() {
}

void AWorldDataGenerator::GenerateWorldThreatAwarenessActors() {
}

void AWorldDataGenerator::GenerateWorld() {
}

void AWorldDataGenerator::GenerateStackUpPoints() {
}

void AWorldDataGenerator::GenerateRooms() {
}

void AWorldDataGenerator::GenerateCoverPoints() {
}

void AWorldDataGenerator::GenerateAllDoorThreatAwarenessActors() {
}

void AWorldDataGenerator::GenerateAllDoorPositions() {
}

void AWorldDataGenerator::GenerateAllDoorClearPoints() {
}

void AWorldDataGenerator::DestroyCoverPoints() {
}

void AWorldDataGenerator::DestroyAllThreats() {
}

void AWorldDataGenerator::DestroyAllStackups() {
}

void AWorldDataGenerator::ClearNullReferences() {
}

void AWorldDataGenerator::CalculateAllExits() {
}

void AWorldDataGenerator::BlockAllDoorways() {
}


