#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "FindSessionsCallbackProxy.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ServerList_Entry.generated.h"

class UServerListData;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UServerList_Entry : public UCommonActivatableWidget, public IUserObjectListEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UServerListData* ListData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ServerName_TextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ServerCurrentPlayers_TextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ServerMaxPlayers_TextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ServerPing_TextBlock;
    
    UServerList_Entry();

    UFUNCTION(BlueprintCallable)
    void JoinSession(FBlueprintSessionResult Session);
    
    UFUNCTION(BlueprintCallable)
    FString GetOwningUserID(FBlueprintSessionResult Session);
    

    // Fix for true pure virtual functions not being implemented
};

