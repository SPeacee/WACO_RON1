#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "LoadingScreen.generated.h"

class ULevelStreaming;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew, Config=Game)
class READYORNOT_API ULoadingScreen : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelStreaming* StreamedLevel;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowLoadingScreenPercetage;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString FriendlyLevelName;
    
    ULoadingScreen();

    UFUNCTION(BlueprintCallable)
    void UpdateTip(UTextBlock* TipBlock);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldShowLoadingPercentage() const;
    
    UFUNCTION(BlueprintCallable)
    void SetLoadingScreen(const FString& InMap, const FString& InMode, const FString& InSessionName, bool bSeamlessTravel);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetMapName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetLoadingScreenDetails(FString& OutMap, FString& OutMode, FString& OutSessionName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLoadingPercentage() const;
    
};

