#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Info.h"
#include "Templates/SubclassOf.h"
#include "ConversationManager.generated.h"

class ACyberneticCharacter;
class UConversation;

UCLASS(Blueprintable)
class READYORNOT_API AConversationManager : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UConversation*> RunningConversations;
    
    AConversationManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    UConversation* TryPlayConversation(FName ConversationId, ACyberneticCharacter* ConversationStarter);
    
    UFUNCTION(BlueprintCallable)
    UConversation* PlayPrebuiltConversation(TSubclassOf<UConversation> Conversation, ACyberneticCharacter* ConversationStarter, FName ConversationId);
    
    UFUNCTION(BlueprintCallable)
    void PlayConversationInst(UConversation* Conversation, ACyberneticCharacter* ConversationStarter);
    
};

