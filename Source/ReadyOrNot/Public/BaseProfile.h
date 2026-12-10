#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "EEquippingSwat.h"
#include "EFireMode.h"
#include "EItemType.h"
#include "SavedCustomization.h"
#include "SavedLoadout.h"
#include "SavedWeaponAttachmentData.h"
#include "SavedWeaponPreset.h"
#include "StoredWeaponAttachments.h"
#include "Templates/SubclassOf.h"
#include "BaseProfile.generated.h"

class ABaseItem;
class ABaseWeapon;

UCLASS(Blueprintable)
class READYORNOT_API UBaseProfile : public USaveGame {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BaseVersion;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSavedLoadout> Loadouts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<ABaseItem>, FSavedWeaponAttachmentData> AttachmentSaveMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<ABaseWeapon>, FStoredWeaponAttachments> LoadoutAttachmentSaveMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EItemType, TSubclassOf<ABaseItem>> SavedWeaponClassOfTypeMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<ABaseWeapon>, EFireMode> WeaponClassToDefaultFireModeMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<ABaseItem>, FSavedWeaponPreset> WeaponToWeaponPresetsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FSavedLoadout> LoadoutPresetMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEquippingSwat, FSavedCustomization> Customizations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FSavedCustomization> CustomizationPresetMap;
    
    UBaseProfile();

};

