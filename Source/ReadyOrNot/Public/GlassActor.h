#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "Engine/DamageEvents.h"
#include "GlassActor.generated.h"

class AController;
class UMaterialInstance;
class UMaterialInterface;

UCLASS(Blueprintable)
class READYORNOT_API AGlassActor : public AActor {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FOnApplyDamageToWindow, float, DamageAmount, FVector, HitLocation, FVector, ImpulseDir, float, ImpulseStrength);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstance*> RandomGlassMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstance*> RandomShatteredGlassMaterial;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnApplyDamageToWindow OnApplyDamageToWindow;
    
    AGlassActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_TakeDamage(float DamageAmount, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_ApplyDamageToWindow(float DamageAmount, FVector HitLocation, FVector ImpulseDir, float ImpulseStrength);
    
    UFUNCTION(BlueprintCallable)
    UMaterialInterface* GetRandomShatteredGlassMaterial();
    
    UFUNCTION(BlueprintCallable)
    UMaterialInterface* GetRandomGlassMaterial();
    
};

