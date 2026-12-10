#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CharacterLookOverride.h"
#include "CharacterPersonalizationData.h"
#include "UseabilityInterface.h"
#include "CharacterCustomizationPortal.generated.h"

class AReadyOrNotCharacter;
class UArrowComponent;
class UBillboardComponent;
class UInteractableComponent;
class ULightComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API ACharacterCustomizationPortal : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* CustomizationCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* BillboardComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArrowComponent* CharacterSpawnPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> CompsToOutline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<ULightComponent*> LightsToEnable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LightActorsOfTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasLocked;
    
public:
    ACharacterCustomizationPortal(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void UpdateCharacterLookOverride(FName Head, FName Body);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveCharacterLookOverride(FName InHead, FName InBody);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsDLCLocked(FCharacterPersonalizationData Data);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetCustomizationEntries(TArray<FCharacterPersonalizationData>& OutHeads, TArray<FCharacterPersonalizationData>& OutBodys);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetCurrentCharacterLookOverride(FName& OutHead, FName& OutBody);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetCharacterLookOverride(FName Head, FName Body, FCharacterLookOverride& OutCharacterLookOverride);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetAllCompatibleHeads(FName InBody, TArray<FName>& OutHeads);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetAllCompatibleBodies(FName InHead, TArray<FName>& OutBodies);
    

    // Fix for true pure virtual functions not being implemented
};

