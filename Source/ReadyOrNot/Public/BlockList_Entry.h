#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "BlockList_Entry.generated.h"

class UBlockListData;
class UImage;
class UTextBlock;
class UTexture2DDynamic;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UBlockList_Entry : public UCommonActivatableWidget, public IUserObjectListEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBlockListData* ListData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* PlayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Avatar;
    
    UBlockList_Entry();

protected:
    UFUNCTION(BlueprintCallable)
    void OnAvatarFetched(UTexture2DDynamic* InTexture);
    

    // Fix for true pure virtual functions not being implemented
};

