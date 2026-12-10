#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "SavedCoverActor.h"
#include "SavedDoorActor.h"
#include "SavedRoomData.h"
#include "SavedThreatAwarenessActor.h"
#include "WorldGenSave.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UWorldGenSave : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSavedThreatAwarenessActor> SavedThreatAwarenessActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSavedDoorActor> SavedDoorActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSavedCoverActor> SavedCoverActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSavedRoomData> SavedRooms;
    
    UWorldGenSave();

};

