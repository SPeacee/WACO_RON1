#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TableTennisPlayer.generated.h"

class ATableTennisMachine;

UCLASS(Blueprintable)
class READYORNOT_API ATableTennisPlayer : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATableTennisMachine* TargetGame;
    
    ATableTennisPlayer(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_StopPlaying();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SetPosition(float NewPosition);
    
};

