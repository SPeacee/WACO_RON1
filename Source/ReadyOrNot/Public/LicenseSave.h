#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "LicenseSave.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ULicenseSave : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAcceptedAlphaNonDisclosureAgreement;
    
    ULicenseSave();

    UFUNCTION(BlueprintCallable)
    void AcceptAlphaNDA();
    
};

