#pragma once
#include "CoreMinimal.h"
#include "Room.h"
#include "RoomGenData.generated.h"

USTRUCT(BlueprintType)
struct FRoomGenData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRoom> Rooms;
    
    READYORNOT_API FRoomGenData();
};

