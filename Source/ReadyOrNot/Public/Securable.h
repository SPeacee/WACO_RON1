#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "Securable.generated.h"

class AReadyOrNotCharacter;
class UEvidenceComponent;

UINTERFACE(Blueprintable, MinimalAPI)
class USecurable : public UInterface {
    GENERATED_BODY()
};

class ISecurable : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Secure(AReadyOrNotCharacter* Instigator);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsSecured() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FVector GetLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UEvidenceComponent* GetEvidenceComponent() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanBeSecuredByTrailers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanBeSecured() const;
    
};

