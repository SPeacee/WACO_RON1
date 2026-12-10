#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Templates/SubclassOf.h"
#include "VOIPTalkerWidget.generated.h"

class AReadyOrNotPlayerState;
class UVOIPTalkerEntryWidget;
class UVerticalBox;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UVOIPTalkerWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<AReadyOrNotPlayerState*, UVOIPTalkerEntryWidget*> StateToTalker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* TalkersList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UVOIPTalkerEntryWidget> TalkerWidget;
    
public:
    UVOIPTalkerWidget();

};

