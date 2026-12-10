#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "OnScriptedDialogueCompleteDelegate.h"
#include "ScriptedDialogue.generated.h"

class AReadyOrNotCharacter;
class UFMODEvent;
class UObject;
class UScriptedDialogue;
class USoundSource;

UCLASS(Blueprintable)
class READYORNOT_API UScriptedDialogue : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnScriptedDialogueComplete DialogueFinished;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* WorldContextObject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* Character;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundSource* VoiceSoundSource;
    
public:
    UScriptedDialogue();

    UFUNCTION(BlueprintCallable)
    static UScriptedDialogue* StartCharacterScriptedDialogue(AReadyOrNotCharacter* NewCharacter, const FString& VoiceLine);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UScriptedDialogue* Start2DScriptedDialogue(UObject* NewWorldContextObject, UFMODEvent* Event, const FString& Speaker, const FString& VoiceLine, FName SpeakerTag);
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleDialogueFinished();
    
};

