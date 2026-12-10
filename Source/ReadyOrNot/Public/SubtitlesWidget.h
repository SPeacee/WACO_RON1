#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ESubtitlesSize.h"
#include "Templates/SubclassOf.h"
#include "SubtitlesWidget.generated.h"

class USubtitleBlock;
class UVerticalBox;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API USubtitlesWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<USubtitleBlock> SubtitleBlockClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxSubtitles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LingerTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FadeInTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FadeOutTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PadInTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* SubtitlesVerticalBox;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<USubtitleBlock*> SubtitleBlocks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USubtitleBlock* PreviousSubtitle;
    
public:
    USubtitlesWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetSubtitlesSize(ESubtitlesSize Size);
    
};

