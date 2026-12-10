#pragma once
#include "CoreMinimal.h"
#include "MenuWidget.h"
#include "MainMenu.generated.h"

class UCanvasPanel;
class UTextBlock;
class UUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMainMenu : public UMenuWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* BackgroundCanvas;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* PlayBtn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* FindCOOPSessionBtn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* FindPVPSessionBtn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* PlayPublicLobbyBtn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* PlayFriendsOnlyBtn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* Txt_BackEndConnection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* Txt_PublicLobbyCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnableFindSessionCOOPButton: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnableFindSessionPVPButton: 1;
    
public:
    UMainMenu();

protected:
    UFUNCTION(BlueprintCallable)
    void OpenModMenu();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetVersion() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetPublicLobbyCooldown() const;
    
    UFUNCTION(BlueprintCallable)
    void CloseModMenu();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPlayPublicLobby() const;
    
};

