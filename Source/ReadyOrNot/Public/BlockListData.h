#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "BlockListData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UBlockListData : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DisplayName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PlayerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* BlockList;
    
    UBlockListData();

};

