#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "InputCoreTypes.h"
#include "PageWidget.h"
#include "ScreenFooterEntry.h"
#include "PageFooter.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UPageFooter : public UPageWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FScreenFooterEntry> FooterEntries;
    
    UPageFooter();

    UFUNCTION(BlueprintCallable)
    void GetInputActionData(FDataTableRowHandle InputActionRow, FText& ActionName, FKey& ActionKey);
    
};

