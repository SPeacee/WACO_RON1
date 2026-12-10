#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/HitResult.h"
#include "Magazine.h"
#include "PickupActor.h"
#include "PickupMagazineActor.generated.h"

class AActor;
class ABaseMagazineWeapon;
class APlayerCharacter;
class UFMODEvent;
class UPrimitiveComponent;

UCLASS(Blueprintable)
class READYORNOT_API APickupMagazineActor : public APickupActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FName MagazineLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinimumHitThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* DroppedMagazineHitEvent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FMagazine MagazineData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ABaseMagazineWeapon* CameFromWeapon;
    
public:
    APickupMagazineActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_Pickup(AActor* InPickupInstigator);
    
    UFUNCTION(BlueprintCallable)
    void OnComponentHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_SetWeapon(ABaseMagazineWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable)
    ABaseMagazineWeapon* GetValidWeaponForPickerUpper(APlayerCharacter* PlayerCharacter);
    
};

