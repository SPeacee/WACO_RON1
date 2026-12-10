#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Templates/SubclassOf.h"
#include "AICombatMovesWidget.generated.h"

class ACyberneticCharacter;
class UAICombatMovesWidgetEntry;
class UButton;
class UTextBlock;
class UVerticalBox;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAICombatMovesWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UVerticalBox* CombatMoves_VerticalBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UTextBlock* AIName_TextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UButton* NextAI_Button;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* CurrentAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UAICombatMovesWidgetEntry> WidgetEntryClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> AIWorldWidgetClass;
    
    UAICombatMovesWidget();

    UFUNCTION(BlueprintCallable)
    void SetAIToFocus(ACyberneticCharacter* CyberneticCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnNextAIButtonClicked();
    
};

