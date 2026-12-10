#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "DoorwayWithoutDoor.generated.h"

class UDoorwayComponent;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API ADoorwayWithoutDoor : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDoorwayComponent* Doorway;
    
public:
    ADoorwayWithoutDoor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPointInFrontOfDoorway(FVector Point) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UDoorwayComponent* GetDoorway() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetDoorSize() const;
    
};

