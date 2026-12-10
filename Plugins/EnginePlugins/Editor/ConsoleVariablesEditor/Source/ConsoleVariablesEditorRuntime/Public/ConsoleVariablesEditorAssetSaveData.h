#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateTypes.h"
#include "ConsoleVariablesEditorAssetSaveData.generated.h"

USTRUCT(BlueprintType)
struct FConsoleVariablesEditorAssetSaveData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CommandName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CommandValueAsString;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECheckBoxState CheckedState;
    
    CONSOLEVARIABLESEDITORRUNTIME_API FConsoleVariablesEditorAssetSaveData();
};

