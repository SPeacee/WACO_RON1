#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "CharacterLipSyncData.h"
#include "LipSyncSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ULipSyncSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FCharacterLipSyncData> CharacterLipSyncDataMap;
    
public:
    ULipSyncSubsystem();

};

