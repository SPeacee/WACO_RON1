#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MissionEventData.h"
#include "MissionEventController.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API AMissionEventController : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMissionEventData> Events;

#if WITH_EDITORONLY_DATA
    /** Billboard Component displayed in editor */
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UBillboardComponent> SpriteEditor;
#endif
    
private:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMissionEventData> Instances;
    
public:
    AMissionEventController(const FObjectInitializer& ObjectInitializer);

};

