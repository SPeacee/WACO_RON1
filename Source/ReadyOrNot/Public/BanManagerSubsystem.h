#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "BanManagerSubsystem.generated.h"

class UBanManagerProfile;

UCLASS(Blueprintable)
class READYORNOT_API UBanManagerSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBanManagerProfile* Profile;
    
public:
    UBanManagerSubsystem();

};

