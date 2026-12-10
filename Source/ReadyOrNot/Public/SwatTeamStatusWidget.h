#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ESquadPosition.h"
#include "ESwatCommand.h"
#include "SwatTeamStatusWidget.generated.h"

class APlayerCharacter;
class ASWATCharacter;
class USwatCommandStatusWidget;
class UVerticalBox;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API USwatTeamStatusWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* SWAT_Status_Container;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandStatusWidget* SWAT_Alpha_Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandStatusWidget* SWAT_Beta_Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandStatusWidget* SWAT_Charlie_Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandStatusWidget* SWAT_Delta_Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwatCommandStatusWidget* SWAT_Lead_Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<ESquadPosition, ASWATCharacter*> InitialSquadMap;
    
public:
    USwatTeamStatusWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateStatus();
    
    UFUNCTION(BlueprintCallable)
    void OnDefaultCommandIssued(APlayerCharacter* Issuer, ESwatCommand CommandIssued);
    
};

