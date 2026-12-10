#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "SplineTrigger.generated.h"

class APlayerCharacter;
class USplineComponent;
class UBillboardComponent;

UCLASS(Blueprintable)
class READYORNOT_API ASplineTrigger : public AActor {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSplineEnclosureExited, APlayerCharacter*, PlayerCharacter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSplineEnclosureEntered, APlayerCharacter*, PlayerCharacter);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    FOnSplineEnclosureEntered Delegate_OnSplineEnclosureEntered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    FOnSplineEnclosureExited Delegate_OnSplineEnclosureExited;

    // Framework
#if WITH_EDITORONLY_DATA
    /** Billboard Component displayed in editor */
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    UBillboardComponent* SpriteEditor;
#endif
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertBounds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastValidPlayerLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector BoundsEntryDirection;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnabled: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDrawDebugElements: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector AverageSplinePointLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsOutsideSplineEnclosure: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USplineComponent* SplineComponent;
    
public:
    ASplineTrigger(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ToggleDrawDebug();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSplineEnclosureExited(APlayerCharacter* PlayerCharacter);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSplineEnclosureEntered(APlayerCharacter* PlayerCharacter);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOutsideSplineEnclosure() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocationOutsideSplineEnclosure(FVector Location) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInsideSplineEnclosure() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActorOutsideSplineEnclosure(AActor* InActor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActorInsideSplineEnclosure(AActor* InActor) const;
    
    UFUNCTION(BlueprintCallable)
    void EnableTrigger();
    
    UFUNCTION(BlueprintCallable)
    void DisableTrigger();
    
};

