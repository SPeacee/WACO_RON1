#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "IconWidget.generated.h"

class UImage;
class UInteractableComponent;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UIconWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* MainImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* ParentComponent;
    
public:
    UIconWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetAttachedObjectName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTexture2D* GetAttachedObjectIcon() const;
    
};

