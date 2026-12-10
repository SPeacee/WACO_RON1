// Editor Only Frame Work actor
#include "EditorOnly_RoomProxy.h"
#include "Components/BillboardComponent.h"
#include "Components/TextRenderComponent.h"
#include "Engine/Texture2D.h"
#include "Kismet/KismetMathLibrary.h"
#include "Materials/MaterialInterface.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetTextLibrary.h"
#include "ThreatAwarenessActor.h"
#include "Door.h"
#include "DoorwayComponent.h"
#include "Components/ArrowComponent.h"
#include "WorldDataGenerator.h"

AEditorOnly_RoomProxy::AEditorOnly_RoomProxy(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootScene"));
    RootScene = (USceneComponent*)RootComponent;
    SetRootComponent(RootScene);
    BillboardComponent = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("BillboardComponent"));
    TextComponentFront = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("TextComponentFront"));
    TextComponentBack = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("TextComponentBack"));
    ErrorTextNoRootDoor = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("ErrorTextNoRootDoor"));
    ErrorTextNoConnectingRoom = CreateEditorOnlyDefaultSubobject<UTextRenderComponent>(TEXT("ErrorTextNoConnectingRoom"));
    this->BillboardComponent->SetupAttachment(RootComponent);
    this->TextComponentFront->SetupAttachment(RootComponent);
    this->TextComponentBack->SetupAttachment(TextComponentFront);
    this->ErrorTextNoRootDoor->SetupAttachment(RootComponent);
    this->ErrorTextNoConnectingRoom->SetupAttachment(RootComponent);

    static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
        TEXT("/Game/ReadyOrNot/UI/Elements/RT_CORRIDOR.RT_CORRIDOR")
    );
    if (SpriteTexture.Succeeded() && BillboardComponent)
    {
        BillboardComponent->Sprite = SpriteTexture.Get();
    }

    this->BillboardComponent->SetRelativeScale3D(FVector(0.35f, 0.35f, 0.35f));
   
    bIsEditorOnlyActor = true;
    bSelected = false;
    bAutoFixNames = true;
    bAutoPopulateThreats = true;
    bAutoInsertMainDoorIntoAdditionalDoors = true;
    bRunWorldGenConstructionScript = true;
    LocationOffset = FVector(0.0f, 0.0f, -100.0f);

    this->TextComponentFront->SetRelativeLocation(FVector(0.0f, 0.0f, 15.0f));
    this->TextComponentBack->SetRelativeRotation(FQuat::MakeFromRotator(FRotator(0.0f, 180.0f, 0.0f)));
    this->TextComponentFront->SetText(FText::FromString("None"));
    this->TextComponentBack->SetText(FText::FromString("None"));
    this->TextComponentFront->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->TextComponentBack->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->TextComponentFront->SetWorldSize(26.0f);
    this->TextComponentBack->SetWorldSize(26.0f);

    this->ErrorTextNoRootDoor->SetRelativeLocation(FVector(0.0f, 0.0f, 40.0f));
    this->ErrorTextNoRootDoor->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->ErrorTextNoRootDoor->SetTextRenderColor(FColor(255, 0, 0, 255));
    this->ErrorTextNoRootDoor->SetText(FText::FromString("No Root Door Set"));
    this->ErrorTextNoConnectingRoom->SetRelativeLocation(FVector(0.0f, 0.0f, 70.0f));
    this->ErrorTextNoConnectingRoom->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
    this->ErrorTextNoConnectingRoom->SetTextRenderColor(FColor(255, 0, 0, 255));
    this->ErrorTextNoConnectingRoom->SetText(FText::FromString("No Connecting Rooms"));

    static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> MI_NoBackFace(
        TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque_NoBackFace.WorldGen_TextMaterialOpaque_NoBackFace")
    );
    if (MI_NoBackFace.Succeeded())
    {
        this->TextComponentFront->SetMaterial(0, MI_NoBackFace.Get());
        this->TextComponentBack->SetMaterial(0, MI_NoBackFace.Get());
    }

    static ConstructorHelpers::FObjectFinderOptional<UMaterialInterface> MI_Unlit(
        TEXT("/Game/Mods/Tools/Assets/WorldGen_TextMaterialOpaque.WorldGen_TextMaterialOpaque")
    );
    if (MI_Unlit.Succeeded())
    {
        this->ErrorTextNoRootDoor->SetMaterial(0, MI_Unlit.Get());
        this->ErrorTextNoConnectingRoom->SetMaterial(0, MI_Unlit.Get());
    }
}


void AEditorOnly_RoomProxy::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    //Your Logic Here
    bIsEditorOnlyActor = true;

    // Quick Add
    if (QuickAddConnectingRoom)
    {
        Room.ConnectingRooms.AddUnique(QuickAddConnectingRoom->Room.Name);
        QuickAddConnectingRoom->Room.ConnectingRooms.AddUnique(Room.Name);
        QuickAddConnectingRoom->RerunConstructionScripts();
        QuickAddConnectingRoom = nullptr;
    }

    // FixName
    if (bAutoFixNames)
    {
        TArray<AActor*> FoundActors;
        TArray<AEditorOnly_RoomProxy*> FoundRooms;

        UGameplayStatics::GetAllActorsOfClass(GetWorld(), AEditorOnly_RoomProxy::StaticClass(), FoundActors);
        for (AActor* a : FoundActors) { FoundRooms.Add(Cast<AEditorOnly_RoomProxy>(a)); }

        bool bNameIsntUnique = false;
        // Compare Room.Name if not "None"
        if (!Room.Name.IsNone())
        {

            for (AEditorOnly_RoomProxy* ScannedRoom : FoundRooms)
            {
                // "ScannedRoom != this" is unstable during construction apparently.
                if ((ScannedRoom->GetFName() != this->GetFName()) && Room.Name.IsEqual(ScannedRoom->Room.Name))
                {
                    bNameIsntUnique = true;
                    FString LogText = GetActorLabel() + TEXT(" bNameIsntUnique = true, making unique name.");
                    UE_LOG(LogTemp, Log, TEXT("%s"), *LogText);
                    break;
                }
            }
        }

        // Conflict found or "None", add all known names to array and try find last label number
        if (bNameIsntUnique || Room.Name.IsNone())
        {
            TArray<FName> FoundNames;
            int StartNumber = 0;

            for (AEditorOnly_RoomProxy* ScannedRoom : FoundRooms)
            {
                FoundNames.Add(ScannedRoom->Room.Name);

                // Search for highest number if following Room_ syntax
                FString Left, Right;
                bool containsRoom = ScannedRoom->Room.Name.ToString().Split("Room_", &Left, &Right);
                if (containsRoom && Right.IsNumeric() && (FCString::Atoi(*Right) > StartNumber))
                {
                        StartNumber = FCString::Atoi(*Right);
                }
            }
            int count = 1;

            // Using FText::AsNumber to remove grouping commas
            FNumberFormattingOptions NumberFormatOptions;
            NumberFormatOptions.AlwaysSign = false;
            NumberFormatOptions.UseGrouping = false;
            NumberFormatOptions.MinimumIntegralDigits = 1;
            NumberFormatOptions.MaximumIntegralDigits = 324;

            // Try 50 times to make a new unique name, with early break if successful.
            while (count < 51)
            {
                const FText NewNumber = FText::AsNumber((StartNumber + count), &NumberFormatOptions);
                const FName NewName = FName("Room_" + NewNumber.ToString());

                if (!FoundNames.Contains(NewName))
                {
                    Room.Name = NewName;
                    count = 51;
                }
                else
                {
                    count++;
                }
            }
        }
    }

    // Auto Insert Root Door to Additionals
    if (bAutoInsertMainDoorIntoAdditionalDoors && Room.RootDoor)
    {
        if ( !Room.AdditionalRootDoors.Contains(Room.RootDoor) )
        {
            Room.AdditionalRootDoors.Insert(Room.RootDoor, 0);
        }
    }

    // Populate Threats
    if (bAutoPopulateThreats)
    {
        TArray<AActor*> FoundActors;
        TArray<AThreatAwarenessActor*> AllThreats;

        UGameplayStatics::GetAllActorsOfClass(GetWorld(), AThreatAwarenessActor::StaticClass(), FoundActors);
        for (AActor* a : FoundActors) { AllThreats.Add(Cast<AThreatAwarenessActor>(a)); }

        TArray<AThreatAwarenessActor*> NewThreats;
        for (AThreatAwarenessActor* ForThreat : AllThreats)
        {
            if (ForThreat->OwningRoom == Room.Name)
            {
                NewThreats.Add(ForThreat);
            }
        }
        Room.Threats = NewThreats;
    }

    // Set Room.Name on text components
    this->TextComponentFront->SetText(FText::FromName(Room.Name));
    this->TextComponentBack->SetText(FText::FromName(Room.Name));

    // Transform offset to Room.Location
    FVector WorldLocationOffset = GetActorTransform().TransformPosition(LocationOffset);
    this->Room.Location = FIntVector(round(WorldLocationOffset.X), round(WorldLocationOffset.Y), round(WorldLocationOffset.Z));

    // Error Texts
    ErrorTextNoRootDoor->SetVisibility(!Room.RootDoor);
    ErrorTextNoConnectingRoom->SetVisibility(Room.ConnectingRooms.IsEmpty());

    // Selected Debug Components
    if (bSelected)
    {
        // Room Additional Doors Selection Highlight
        for (int32 i = 0; i < Room.AdditionalRootDoors.Num(); ++i)
        {
            const ADoor* ExitDoor = Room.AdditionalRootDoors[i];

            if (!ExitDoor || !ExitDoor->GetDoorway())
            {
                continue;
            }

            const FVector DoorLocation = GetActorTransform().InverseTransformPosition(ExitDoor->GetDoorway()->GetComponentLocation());
            const FQuat DoorRotation = GetActorTransform().InverseTransformRotation(ExitDoor->GetDoorway()->GetComponentRotation().Quaternion());
            const FVector BoxExtentsA = ExitDoor->GetDoorway()->GetUnscaledBoxExtent();
            const FVector BoxExtentsB = FVector(BoxExtentsA - 20.0f).GetClampedToSize(10.0f, 9999999.0f);

            // Box A
            FName BoxA_name = *FString::Printf(TEXT("ADoors_BoxA_%s"), *FString::FromInt(i));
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
            NewBoxA->ShapeColor = FColor(0, 215, 223);

            NewBoxA->SetRelativeLocation(DoorLocation);
            NewBoxA->SetRelativeRotation(DoorRotation);
            NewBoxA->SetBoxExtent(BoxExtentsA);

            // Box B which is a bit smaller
            FName BoxB_name = *FString::Printf(TEXT("ADoors_BoxB_%s"), *FString::FromInt(i));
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

            // Arrow
            FName ArrowCompName = *FString::Printf(TEXT("ADoors_Arrow_%s"), *FString::FromInt(i));
            UArrowComponent* NewArrow = NewObject<UArrowComponent>(this, ArrowCompName);

            NewArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            NewArrow->RegisterComponent();
            NewArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            NewArrow->SetHiddenInGame(true);
            NewArrow->bIsEditorOnly = true;
            NewArrow->SetVisibility(true);

            const FVector Pos = FVector(0.0f, 0.0f, 0.0f);
            // Rotation
            const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(Pos, DoorLocation).Quaternion();
            NewArrow->SetRelativeRotation(Rot);

            NewArrow->SetArrowSize(2.0f);
            NewArrow->SetArrowLength(40.0f);
            NewArrow->SetArrowColor(FColor(255, 132, 0, 255));

            // Distance Offset
            const float Distance = FVector::Distance(DoorLocation, Pos);
            const float Length = FMath::Max(Distance - 80.0f, 0.0f);

            // Set Location
            NewArrow->SetRelativeLocation(DoorLocation.GetSafeNormal() * Length); // Normalized DoorLocation is LookAt vector
        }

        if (bRunWorldGenConstructionScript)
        {
            // Get all World Data
            TArray<AActor*> FoundActors;
            TArray<AWorldDataGenerator*> AllWorldGen;

            UGameplayStatics::GetAllActorsOfClass(GetWorld(), AWorldDataGenerator::StaticClass(), FoundActors);
            for (AActor* WorldData : FoundActors) 
            { 
                WorldData->RerunConstructionScripts();
            }
        }

        // Linked Room Proxy Arrows
        TArray<AActor*> FoundActors;
        TArray<AEditorOnly_RoomProxy*> AllRoomProxies;

        UGameplayStatics::GetAllActorsOfClass(GetWorld(), AEditorOnly_RoomProxy::StaticClass(), FoundActors);
        for (AActor* a : FoundActors) { AllRoomProxies.Add(Cast<AEditorOnly_RoomProxy>(a)); }

        for (int32 i = 0; i < AllRoomProxies.Num(); ++i)
        {
            const AEditorOnly_RoomProxy* RoomProxy = AllRoomProxies[i];

            if (!RoomProxy || RoomProxy == this || !Room.ConnectingRooms.Contains(RoomProxy->Room.Name))
            {
                continue;
            }

            // Arrow
            FName ArrowCompName = *FString::Printf(TEXT("ConnectingRoom_Arrow_%s"), *FString::FromInt(i));
            UArrowComponent* NewArrow = NewObject<UArrowComponent>(this, ArrowCompName);

            NewArrow->CreationMethod = EComponentCreationMethod::UserConstructionScript;
            NewArrow->RegisterComponent();
            NewArrow->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
            NewArrow->SetHiddenInGame(true);
            NewArrow->bIsEditorOnly = true;
            NewArrow->SetVisibility(true);

            // Location
            const FVector Pos = FVector(0.0f, 0.0f, 0.0f);
            const FVector ProxyLocation = GetActorTransform().InverseTransformPosition(RoomProxy->GetActorLocation());
            
            NewArrow->SetRelativeLocation(Pos + (ProxyLocation.GetSafeNormal() * 20.0f));
            
            // Rotation
            const FQuat Rot = UKismetMathLibrary::FindLookAtRotation(Pos, ProxyLocation).Quaternion();
            NewArrow->SetRelativeRotation(Rot);

            NewArrow->SetArrowSize(1.0f);
            NewArrow->SetArrowColor(FColor(255, 132, 0, 255));

            // Length
            const float Distance = FVector::Distance(ProxyLocation, Pos);
            const float Length = FMath::Max(Distance - 40.0f, 40.0f);

            NewArrow->SetArrowLength(Length);
        }

    }
}

#if WITH_EDITORONLY_DATA
void AEditorOnly_RoomProxy::CleanConnectingRooms()
{
    TArray<AActor*> FoundActors;
    TArray<FName> Names;

    UGameplayStatics::GetAllActorsOfClass(GetWorld(), AEditorOnly_RoomProxy::StaticClass(), FoundActors);
    for (AActor* a : FoundActors) { Names.Add(Cast<AEditorOnly_RoomProxy>(a)->Room.Name); }

    TArray<FName> ConnectingRooms = Room.ConnectingRooms;
    bool RemovedRoom = false;
    for (FName RoomName : ConnectingRooms)
    {
        if (RoomName.IsEqual(Room.Name) || !Names.Contains(RoomName))
        {
            Room.ConnectingRooms.Remove(RoomName);
            RemovedRoom = true;
        }
    }
    if (RemovedRoom){RerunConstructionScripts();}
}
#endif //WITH_EDITORONLY_DATA