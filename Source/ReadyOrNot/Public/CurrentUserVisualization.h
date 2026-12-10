#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "CurrentUserVisualization.generated.h"

class URichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCurrentUserVisualization : public UCommonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* Name;
    
public:
    UCurrentUserVisualization();

};

