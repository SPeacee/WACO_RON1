#pragma once
#include "CoreMinimal.h"
#include "Magazine.generated.h"

USTRUCT(BlueprintType)
struct FMagazine {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true), BluePrintReadWrite) //Added back BluePrintReadWrite
    //uint16 Ammo;
    int Ammo;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true), BluePrintReadWrite) //Added back BluePrintReadWrite
    //uint16 AmmoType;
    int AmmoType;
    
    READYORNOT_API FMagazine();
};

