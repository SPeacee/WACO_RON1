#include "WorldTutorial.h"
#include "Components/SphereComponent.h"

AWorldTutorial::AWorldTutorial(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USphereComponent>(TEXT("Sphere Component"));
    this->AttachedObject = NULL;
    this->bEnableScreenspaceMarker = false;
    this->bUseTutorialLocationForScreenspaceMarker = false;
    this->bWaitForCompletionClose = false;
    this->bResetAfterCompletion = false;
    this->LoginsUntilInvalid = 0;
    this->TutorialActivationType = TAT_EnterArea;
    this->ScreenspaceMarkerType = SMT_InActivationArea;
    this->TutorialWidgetLocation = TWL_Right;
    this->TutorialActivationDistance = 250.00f;
    this->bIsPlayerInRange = false;
    this->bIsTutorialVisible = false;
    this->TutorialWidget = NULL;
    this->ActivationComponent = (USphereComponent*)RootComponent;
}

void AWorldTutorial::CompletionEvent() {
}


