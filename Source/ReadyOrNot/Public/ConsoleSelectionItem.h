#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ConsoleSelectionItem.generated.h"

class UImage;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UConsoleSelectionItem : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Count;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UImage* Icon_Image;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UImage* Selected_Image;
    
public:
    UConsoleSelectionItem();

};

