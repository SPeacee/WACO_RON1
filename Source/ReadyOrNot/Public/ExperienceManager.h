#pragma once
#include "CoreMinimal.h"
#include "Components/GameStateComponent.h"
#include "ExperienceManager.generated.h"

class UExperienceDefinition;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UExperienceManager : public UGameStateComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CurrentExperience, meta=(AllowPrivateAccess=true))
    UExperienceDefinition* CurrentExperience;
    
public:
    UExperienceManager(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRep_CurrentExperience();
    
};

