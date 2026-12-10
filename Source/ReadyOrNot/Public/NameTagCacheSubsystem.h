#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "NameTagCacheElement.h"
#include "NameTagCacheSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UNameTagCacheSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FNameTagCacheElement> Cache;
    
public:
    UNameTagCacheSubsystem();

};

