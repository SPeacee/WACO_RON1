#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CanIssueCommandOn.h"
#include "Reportable.h"
#include "Securable.h"
#include "UseabilityInterface.h"
#include "ItemCacheActor.generated.h"

class ACyberneticCharacter;
class UCacheResourceComponent;
class UEvidenceComponent;
class UInteractableComponent;
class UScoringComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API AItemCacheActor : public AActor, public IReportable, public ISecurable, public IUseabilityInterface, public ICanIssueCommandOn {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCacheInteraction, ACyberneticCharacter*, InteractingCharacter, UCacheResourceComponent*, AffectedResourceComponent);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScoringComponent* ScoringComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UEvidenceComponent* EvidenceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowSecuring;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ReportVoiceLine;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCacheInteraction OnCacheInteraction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsSecured;
    
    AItemCacheActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    bool GiveItemTo(ACyberneticCharacter* Character);
    

    // Fix for true pure virtual functions not being implemented
};

