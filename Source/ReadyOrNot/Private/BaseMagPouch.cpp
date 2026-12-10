#include "BaseMagPouch.h"
#include "Components/SkeletalMeshComponent.h"

ABaseMagPouch::ABaseMagPouch(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MagazineMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("MagazineMesh"));
    this->OpenPouchAnim = NULL;
    this->ClosedPouchAnim = NULL;
    this->MagazineMesh->SetupAttachment(ItemMesh);
}

void ABaseMagPouch::ShowMagazine() {
}

void ABaseMagPouch::OpenPouch() {
}

void ABaseMagPouch::HideMagazine() {
}

void ABaseMagPouch::ClosePouch() {
}


