#pragma once
#include "CoreMinimal.h"
#include "ReadyOrNotGameMode.h"
#include "EndingGM.generated.h"

class UCommanderProfile;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API AEndingGM : public AReadyOrNotGameMode {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
public:
    AEndingGM(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ReturnToStation();
    
    UFUNCTION(BlueprintCallable)
    void AddProgressionTag(FName InProgressionTag);
    
};

