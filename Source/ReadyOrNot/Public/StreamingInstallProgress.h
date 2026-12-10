#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "StreamingInstallProgress.generated.h"

class UProgressBar;
class URichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UStreamingInstallProgress : public UCommonUserWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnAllChunksInstalled);
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* ProgressText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* PercentageText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* ETAText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* ETANumbers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProgressBar* ProgressBar;
    
public:
    UStreamingInstallProgress();

    UFUNCTION(BlueprintCallable)
    static bool StaticGetIsDone();
    
    UFUNCTION(BlueprintCallable)
    float GetProgress();
    
    UFUNCTION(BlueprintCallable)
    bool GetIsDone();
    
    UFUNCTION(BlueprintCallable)
    float GetETA();
    
};

