#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Layout/Geometry.h"
#include "Input/Events.h"
#include "Blueprint/UserWidget.h"
#include "BpWidgetLib.generated.h"

class ATablet;
class UFMODEvent;
class UObject;

UCLASS(Blueprintable)
class READYORNOT_API UBpWidgetLib : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UBpWidgetLib();

    UFUNCTION(BlueprintCallable)
    static bool PostBugReport(const FString& Summary, const FString& Description, const FString& Category);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void PlayEventFromTablet(const UObject* WorldContextObject, UFMODEvent* Event);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsWorldTearingDown(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static ATablet* GetPlayerTablet(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector2D GetNormalizedClick(const FGeometry& InGeometry, const FPointerEvent& InMouseEvent);
    
    UFUNCTION(BlueprintCallable)
    static void DrawLineWithThickness(UPARAM(Ref) FPaintContext& Context, FVector2D PositionA, FVector2D PositionB, FLinearColor Tint, bool bAntiAlias, float Thickness, FVector2D Offset);
    
    UFUNCTION(BlueprintCallable)
    static void DrawLineWithCenteredOffset(UPARAM(Ref) FPaintContext& Context, FVector2D PositionA, FVector2D PositionB, FLinearColor Tint, bool bAntiAlias, float Thickness, FVector2D Offset, FVector2D Center, float Scale);
    
    UFUNCTION(BlueprintCallable)
    static void DrawLinesWithThickness(UPARAM(Ref) FPaintContext& Context, const TArray<FVector2D>& Points, FLinearColor Tint, bool bAntiAlias, float Thickness, FVector2D Offset);
    
    UFUNCTION(BlueprintCallable)
    static void DrawLinesWithCenteredOffset(UPARAM(Ref) FPaintContext& Context, const TArray<FVector2D>& Points, FLinearColor Tint, bool bAntiAlias, float Thickness, FVector2D Offset, FVector2D Center, float Scale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText ChangeStringTableTextKey(const FText Target, const FString& NewKey);
    
};

