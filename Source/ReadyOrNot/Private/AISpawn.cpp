#include "AISpawn.h"
#include "Components/ArrowComponent.h"
#include "Components/SceneComponent.h"
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"
#include "Components/TextRenderComponent.h"

AAISpawn::AAISpawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultScene"));
    this->bEnabled = true;
    this->bAllowExplosiveVestSpawn = true;
    this->SpawnChance = 1.00f;
    this->GroupID = 0;
    this->GlobalWeaponOverride = NULL;
    this->ArchetypeOverride = NULL;
    this->SpawnedCharacter = NULL;
    this->bPassAIAnimDebugDataToCharacter = false;
    this->DefaultScene = (USceneComponent*)RootComponent;
    this->SpawnDirection = CreateDefaultSubobject<UArrowComponent>(TEXT("SpawnDirection"));
    this->SpawnDirection->SetupAttachment(RootComponent);
    
    // Framework
    this->SpawnDirection->SetRelativeLocation(FVector(0.0f, 0.0f, -40.0f));
    #if WITH_EDITORONLY_DATA
    this->EditorSprite = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
    this->EditorSprite->SetupAttachment(RootComponent);
    this->EditorSprite->SetRelativeLocation(FVector(0.0f, 0.0f, -20.0f));
    this->EditorSprite->SetRelativeScale3D(FVector(0.5f, 0.5f, 0.5f));
    this->EditorSprite->bIsScreenSizeScaled = false;

    static ConstructorHelpers::FObjectFinder<UTexture2D> SpriteTextureFinder(TEXT("/Game/ReadyOrNot/UI/Elements/SusSpawn"));
    if (SpriteTextureFinder.Succeeded())
    {
        EditorSprite->SetSprite(SpriteTextureFinder.Object);
    }

    #endif // WITH_EDITORONLY_DATA
}

void AAISpawn::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    //Your Logic Here
    this->Tags.AddUnique("Managed");

    if (SpawnArray.IsEmpty())
    {
        SpawnArray.AddDefaulted();
        SpawnArray[0].SpawnWithTags.Add("group1");
    }

    bool civFound = false;
    bool susFound = false;
    bool rowNameInvalid = false;

    
    for (int32 i = 0; i < SpawnArray.Num(); ++i)
    {
        FDataTableRowHandle SpawnedAI = SpawnArray[i].SpawnedAI;

        if (!IsValid(SpawnedAI.DataTable))
        {
            continue;
        }
        const FString SelectedRow = SpawnedAI.RowName.ToString();
        const UDataTable* Table = SpawnedAI.DataTable;

        if (Table->FindRowUnchecked(SpawnedAI.RowName) == nullptr)
        {
            rowNameInvalid = true;
        }

        if (SelectedRow.StartsWith("civ") || SelectedRow.StartsWith("cv"))
        {
            civFound = true;
        }
        else if (SelectedRow.StartsWith("sus") || SelectedRow.StartsWith("sp"))
        {
            susFound = true;
        }
    }

    {
        if (civFound && !susFound)
        {
            SpawnDirection->SetArrowColor(FColor(0, 255, 62, 255));

            const TCHAR* TexturePath = bEnabled
                ? TEXT("/Game/ReadyOrNot/UI/Elements/CivSpawn.CivSpawn")
                : TEXT("/Game/ReadyOrNot/UI/Elements/CivSpawn_Off.CivSpawn_Off");

            UTexture2D* LoadedTexture = LoadObject<UTexture2D>(nullptr, TexturePath);

            if (LoadedTexture)
            {
                EditorSprite->SetSprite(LoadedTexture);
            }
        }
        else if (civFound && susFound)
        {
            SpawnDirection->SetArrowColor(FColor(255, 233, 0, 255));

            const TCHAR* TexturePath = bEnabled
                ? TEXT("/Game/Mods/Tools/Assets/SusCivSpawn.SusCivSpawn")
                : TEXT("/Game/ReadyOrNot/UI/Elements/SusSpawn_Off.SusSpawn_Off");

            UTexture2D* LoadedTexture = LoadObject<UTexture2D>(nullptr, TexturePath);

            if (LoadedTexture)
            {
                EditorSprite->SetSprite(LoadedTexture);
            }
        }
        else
        {
            SpawnDirection->SetArrowColor(FColor(255, 0, 0, 255));

            const TCHAR* TexturePath = bEnabled
                ? TEXT("/Game/ReadyOrNot/UI/Elements/SusSpawn.SusSpawn")
                : TEXT("/Game/ReadyOrNot/UI/Elements/SusSpawn_Off.SusSpawn_Off");

            UTexture2D* LoadedTexture = LoadObject<UTexture2D>(nullptr, TexturePath);

            if (LoadedTexture)
            {
                EditorSprite->SetSprite(LoadedTexture);
            }
        }
    }

    // Added because some row names got removed/swapped in update. Map will still work and name will show in editor, but AI wont spawn which is confusing.
    if (rowNameInvalid)
    {
        FName WarningRowName = *FString::Printf(TEXT("WarningRowNameText"));
        UTextRenderComponent* WarningRowNameTextComponent = NewObject<UTextRenderComponent>(this, WarningRowName);

        WarningRowNameTextComponent->CreationMethod = EComponentCreationMethod::UserConstructionScript;
        WarningRowNameTextComponent->RegisterComponent();
        WarningRowNameTextComponent->AttachToComponent(GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
        WarningRowNameTextComponent->SetVisibility(true);
        WarningRowNameTextComponent->SetHiddenInGame(false);
        WarningRowNameTextComponent->SetText(FText::FromString("Chosen AI \r\nRow Name\r\nno longer exists!"));
        WarningRowNameTextComponent->SetHorizontalAlignment(EHorizTextAligment::EHTA_Center);
        WarningRowNameTextComponent->SetWorldSize(10.0f);
        WarningRowNameTextComponent->SetTextRenderColor(FColor::Red);
    }
};



ETeamType AAISpawn::GetSpawningTeamType(const FSpawnData& Sd) {
    return ETeamType::TT_NONE;
}

bool AAISpawn::DoSpawn() {
    return false;
}


