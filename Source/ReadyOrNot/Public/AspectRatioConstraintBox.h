#pragma once
#include "CoreMinimal.h"
#include "Components/ContentWidget.h"
#include "AspectRatioConstraintBox.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UAspectRatioConstraintBox : public UContentWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseFixedConstraint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FixedAspectRatio;
    
    UAspectRatioConstraintBox();

    UFUNCTION(BlueprintCallable)
    void SetFixedAspectRatio(float NewAspectRatio);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnSettingsUpdated();
    
public:
    UFUNCTION(BlueprintCallable)
    void EnableConstraint();
    
    UFUNCTION(BlueprintCallable)
    void DisableConstraint();
    
};

