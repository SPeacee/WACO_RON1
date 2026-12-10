#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MessagePromptContent.h"
#include "MessagePromptActor.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API AMessagePromptActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MessageMapID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsBigPopUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasDisplayedMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText MessageTitle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> MessageContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMessagePromptContent> MessageActions;
    
    AMessagePromptActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ShowMessageThroughPopUp();
    
    UFUNCTION(BlueprintCallable)
    void HideMessagePopUp();
    
    UFUNCTION(BlueprintCallable)
    void GenerateMessageContent();
    
};

