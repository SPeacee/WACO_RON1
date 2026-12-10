#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "AISelectionDebugWidget.generated.h"

class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAISelectionDebugWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UTextBlock* AIName_TextBlock;
    
    UAISelectionDebugWidget();

};

