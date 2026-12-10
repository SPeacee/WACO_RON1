#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ETeamType.h"
#include "TeamPaperdollWidget.generated.h"

class UImage;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UTeamPaperdollWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Paperdoll_Image;
    
public:
    UTeamPaperdollWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitializeWidget(ETeamType InTeam);
    
};

