#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "MissionBuilderShareCodeWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionBuilderShareCodeWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UMissionBuilderShareCodeWidget();

protected:
    UFUNCTION(BlueprintCallable)
    FString PasteFromClipboard();
    
    UFUNCTION(BlueprintCallable)
    bool IsShareCodeValid(const FText& ShareCode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetShareCodeMaxCount() const;
    
    UFUNCTION(BlueprintCallable)
    void CopyToClipboard(const FText& ShareCode);
    
};

