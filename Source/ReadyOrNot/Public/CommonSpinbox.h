#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "CommonButtonImplementation.h"
#include "CommonSpinbox.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCommonSpinbox : public UCommonButtonImplementation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle ResetToDefaultInputAction;
    
    UCommonSpinbox();

};

