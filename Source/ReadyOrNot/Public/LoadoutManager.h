#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EItemCategory.h"
#include "Templates/SubclassOf.h"
#include "LoadoutManager.generated.h"

class ABaseItem;
class UArmourMaterial;
class UCustomizationDataBase;
class ULoadoutManager;

UCLASS(Blueprintable)
class READYORNOT_API ULoadoutManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> LoadoutItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> PrimaryWeapons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> SecondaryWeapons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> LongTacticalItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> TacticalItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> BodyArmors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> Helmets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> HelmetMounts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> Facewears;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UArmourMaterial*> ArmorMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UCustomizationDataBase*> CustomizationAssets;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, ABaseItem*> ItemLookupMap;
    
public:
    ULoadoutManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ABaseItem*> GetTacticalItems();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ABaseItem*> GetSecondaryWeapons();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ABaseItem*> GetPrimaryWeapons();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ABaseItem*> GetLongTacticalItems();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<TSubclassOf<ABaseItem>> GetLoadoutItemsInCategory(UObject* WorldContextObject, EItemCategory InItemCategory);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<TSubclassOf<ABaseItem>> GetLoadoutItems(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TSubclassOf<ABaseItem> GetItemByLookupIdx(const UObject* WorldContextObject, FName LookupIdx);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ABaseItem*> GetHelmets();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ABaseItem*> GetHelmetMounts();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ABaseItem*> GetFacewears();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ABaseItem*> GetBodyArmors();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static ULoadoutManager* Get(const UObject* WorldContextObject);
    
};

