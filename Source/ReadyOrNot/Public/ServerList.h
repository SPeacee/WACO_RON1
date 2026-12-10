#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "FindSessionsCallbackProxy.h"
#include "Templates/SubclassOf.h"
#include "ServerList.generated.h"

class UCommonListView;
class UServerListData;
class UUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UServerList : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonListView* GlobalServerListView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonListView* FriendsServerListView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UServerListData*> GlobalServerList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UServerListData*> FriendsServerList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UServerListData*> GlobalServerListFiltered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UServerListData*> FriendsServerListFiltered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> ListEntryWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString HoveredPlayerID;
    
public:
    UServerList();

protected:
    UFUNCTION(BlueprintCallable)
    void TempPopulateServerList();
    
    UFUNCTION(BlueprintCallable)
    void SortServerList(int32 ButtonId);
    
    UFUNCTION(BlueprintCallable)
    void PopulateServerList(const TArray<FBlueprintSessionResult>& SessionResults);
    
    UFUNCTION(BlueprintCallable)
    void FilterLists(bool HideFullLobbies);
    
};

