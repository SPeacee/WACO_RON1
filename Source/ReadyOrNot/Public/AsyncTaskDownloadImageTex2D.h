#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "DownloadImageTex2DDelegateDelegate.h"
#include "AsyncTaskDownloadImageTex2D.generated.h"

class UAsyncTaskDownloadImageTex2D;

UCLASS(Blueprintable, MinimalAPI)
class UAsyncTaskDownloadImageTex2D : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDownloadImageTex2DDelegate OnComplete;
    
    UAsyncTaskDownloadImageTex2D();

    UFUNCTION(BlueprintCallable)
    static UAsyncTaskDownloadImageTex2D* DownloadImage(const FString& URL);
    
};

