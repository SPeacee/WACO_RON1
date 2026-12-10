#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "LoadoutVerticalItemListWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadoutVerticalItemListWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE(FLoadoutSlotInteraction); // Add for OnAttachmentSlotHovered
    UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE(FLoadoutSlotAttachmentInteraction); //Add for OnAttachmentSlotUnhovered

    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotInteraction OnOverviewItemHovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotInteraction OnOverviewItemUnhovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotAttachmentInteraction OnAttachmentSlotHovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotAttachmentInteraction OnAttachmentSlotUnhovered;
    
    ULoadoutVerticalItemListWidget();

};

