#include "RandomSubLevelController.h"
#include "Components/SceneComponent.h"
#include "Net/UnrealNetwork.h"

// Framework
#include "Components/BillboardComponent.h"
#include "Engine/Texture2D.h"

ARandomSubLevelController::ARandomSubLevelController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->bIsEnabled = true;
    this->NumLevelsToLoad = 1;
	// Framework
#if WITH_EDITORONLY_DATA
	SpriteEditor = CreateEditorOnlyDefaultSubobject<UBillboardComponent>(TEXT("EditorSprite"));
	this->SpriteEditor->SetupAttachment(RootComponent);
	this->SpriteEditor->SetRelativeScale3D(FVector(0.5f));
	this->SpriteEditor->AlwaysLoadOnClient = false;
	this->SpriteEditor->AlwaysLoadOnServer = false;
	this->SpriteEditor->bIsScreenSizeScaled = false;
	static ConstructorHelpers::FObjectFinderOptional<UTexture2D> SpriteTexture(
		TEXT("/Game/ReadyOrNot/UI/Elements/T_RandomSubLevel.T_RandomSubLevel")
	);
	if (SpriteTexture.Succeeded())
	{
		this->SpriteEditor->Sprite = SpriteTexture.Get();
	}
#endif // WITH_EDITORONLY_DATA
}

void ARandomSubLevelController::OnRep_LoadedLevels() {
}

TArray<FString> ARandomSubLevelController::GetStreamingLevelOptions() const {
    return TArray<FString>();
}

void ARandomSubLevelController::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ARandomSubLevelController, LoadedLevels);
}


