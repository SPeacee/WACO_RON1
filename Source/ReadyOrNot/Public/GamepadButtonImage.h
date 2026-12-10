#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateBrush.h"
#include "Blueprint/UserWidget.h"
#include "GamepadButtonImage.generated.h"

class UDataTable;
class UImage;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UGamepadButtonImage : public UUserWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ImageSet;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* ButtonImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TagOrId;
    
    UGamepadButtonImage();

    UFUNCTION(BlueprintCallable)
    void SetBrush();
    
    UFUNCTION(BlueprintCallable)
    FSlateBrush GetBrush(const FString& GamepadName);
    
};

