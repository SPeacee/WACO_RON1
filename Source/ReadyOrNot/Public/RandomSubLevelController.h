#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RandomSubLevelController.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ARandomSubLevelController : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_LoadedLevels, meta=(AllowPrivateAccess=true))
    TArray<FName> LoadedLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> PossibleLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumLevelsToLoad;

#if WITH_EDITORONLY_DATA
    /** Billboard Component displayed in editor */
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<class UBillboardComponent> SpriteEditor;
#endif
    
public:
    ARandomSubLevelController(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void OnRep_LoadedLevels();
    
private:
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetStreamingLevelOptions() const;
    
};

