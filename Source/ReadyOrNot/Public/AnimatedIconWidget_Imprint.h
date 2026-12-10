#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Blueprint/UserWidget.h"
#include "AnimatedIconWidget_Imprint.generated.h"

class UImage;
class UTexture2D;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UAnimatedIconWidget_Imprint : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Icon_Image;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* ImprintAnimation;
    
public:
    UAnimatedIconWidget_Imprint();

    UFUNCTION(BlueprintCallable)
    void SetIconImage(UTexture2D* NewIconImage);
    
    UFUNCTION(BlueprintCallable)
    void Init(FVector InWorldLocation, UTexture2D* InIconImage);
    
};

