#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "LoadoutOverviewWidget.generated.h"

class ULoadoutSlotAttachmentWidget;
class ULoadoutSlotWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadoutOverviewWidget : public UUserWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FLoadoutSlotInteraction, ULoadoutSlotWidget*, TriggeringSlot);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FLoadoutSlotAttachmentInteraction, ULoadoutSlotAttachmentWidget*, AttachmentSlot);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotInteraction OnOverviewItemClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotInteraction OnOverviewItemHovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotInteraction OnOverviewItemUnhovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotAttachmentInteraction OnAttachmentSlotClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotAttachmentInteraction OnAttachmentSlotHovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLoadoutSlotAttachmentInteraction OnAttachmentSlotUnhovered;
    
    ULoadoutOverviewWidget();

    UFUNCTION(BlueprintCallable)
    void InitializeOverviewList(bool bRemotePlayer);
    
};

