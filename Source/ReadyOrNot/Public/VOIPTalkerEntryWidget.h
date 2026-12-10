#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateColor.h"
#include "Blueprint/UserWidget.h"
#include "ETeamType.h"
#include "VOIPTalkerEntryWidget.generated.h"

class AReadyOrNotPlayerState;
class UImage;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UVOIPTalkerEntryWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotPlayerState* PlayerState;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETeamType, FSlateColor> VoiceTypeColorMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* PlayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* PlayerChannel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* VoiceImage;
    
public:
    UVOIPTalkerEntryWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetVoiceTypeText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSlateColor GetVoiceTypeColor() const;
    
};

