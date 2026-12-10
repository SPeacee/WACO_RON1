#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BaseRadialMenuScript.generated.h"

class AActor;
class URadialWidgetBase;
class UTexture2D;
class UWorld;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API UBaseRadialMenuScript : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> RadialMenuIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URadialWidgetBase* RadialMenuOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWorld* World;
    
public:
    UBaseRadialMenuScript();

    UFUNCTION(BlueprintCallable)
    void Initialize(URadialWidgetBase* InRadialMenuOwner);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteScript();
    
};

