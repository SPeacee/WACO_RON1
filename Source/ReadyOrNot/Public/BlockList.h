#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "BlockList.generated.h"

class UBlockListData;
class UCommonListView;
class UUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UBlockList : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonListView* BlockListView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UBlockListData*> BlockList;
    
public:
    UBlockList();

protected:
    UFUNCTION(BlueprintCallable)
    void PopulateBlockList(UUserWidget* BlockListRef);
    
};

