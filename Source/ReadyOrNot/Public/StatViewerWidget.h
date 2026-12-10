#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "Blueprint/UserWidget.h"
#include "StatViewerWidget.generated.h"

class UStatSubsystem;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UStatViewerWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDataTableRowHandle> StatIDRowHandle;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStatSubsystem* StatSystem;
    
public:
    UStatViewerWidget();

private:
    UFUNCTION(BlueprintCallable)
    void UpdateStatIDs();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStatIDsUpdated();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStatChanged(const FString& StatID);
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleStatChanged(const FString& ChangedStatID);
    
public:
    UFUNCTION(BlueprintPure)
    int64 GetStatValueRounded(const FString& StatID, bool GetGlobal) const;
    
    UFUNCTION(BlueprintPure)
    double GetStatValue(const FString& StatID, bool GetGlobal) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetStatString(const FString& StatID, bool GetGlobal) const;
    
};

