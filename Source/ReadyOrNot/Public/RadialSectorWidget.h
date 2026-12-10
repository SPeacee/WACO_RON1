#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Blueprint/UserWidget.h"
#include "RadialSectorWidget.generated.h"

class UImage;
class UMaterialInterface;
class UPanelWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API URadialSectorWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* SectorImagePanel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* SectorImage;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SectorInnerRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SectorOuterRadius;
    
public:
    URadialSectorWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool SetSectorColor(const FLinearColor& NewColor, UImage* InSectorImage);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool InitializeSectorWidget(float Angle, float Percentage, float InSectorInnerRadius, float InSectorOuterRadius, UMaterialInterface* InSectorMaterial, const FLinearColor& UnselectedColor, UImage* InSectorImage);
    
};

