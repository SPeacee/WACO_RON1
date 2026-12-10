#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "EVolumeShape.h"
#include "GetFriendlyName.h"
#include "Reportable.h"
#include "Securable.h"
#include "UseabilityInterface.h"
#include "ReportableActor.generated.h"

class AReadyOrNotCharacter;
class AReportableActor;
class UInteractableComponent;
class USceneComponent;
class UScoringComponent;
class UShapeComponent;
//Framework
class UBillboardComponent;
class UBoxComponent;
class USphereComponent;
class UCapsuleComponent;

UCLASS(Blueprintable)
class READYORNOT_API AReportableActor : public AActor, public IGetFriendlyName, public IUseabilityInterface, public IReportable, public ISecurable {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnReported, AReportableActor*, ReportableActor, AReadyOrNotCharacter*, Reporter);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_bReportableEnabled, meta=(AllowPrivateAccess=true))
    bool bReportableEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasBeenReported;
    
    UPROPERTY(BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* ReportedBy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisableOnNoMatchingObjective;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisableWhileMatchingObjectiveHidden;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ReportableName;
    
    /** From Reporting Character Eg:
    [CALL]ReportDeadCivilian
    [CALL]ReportDOACivilian
    [CALL]CollectEvidence
    [CALL]ReportDeadSWAT
    [CALL]ReportIncapacitatedSuspect
    [CALL]ReportIncapacitatedCivilian

    Some have specific voicelines setup (_0 to _4 etc) with CollectEvidence as fallback. Not sure why.
    [CALL]ReportEvidenceWeapon
    [CALL]ReportEvidenceDrug
    [CALL]ReportEvidenceDevice
    */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ReportVoiceLine;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseSpecificReportVoiceLines;
    
    /** Use ReportVoiceLine if chosen specific file couldn't be found */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFallbackToDefaultVoiceLine;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> SpecificReportVoiceLines;
    
    /** Can be blank */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTocResponseOnReport;
    
    /** From Toc Eg:
    Evidence
    EvidenceDevice
    EvidenceDisturb
    EvidenceDrug
    EvidenceWeapon
    Death
    Incap
    ReportChild
    AcknowledgeGeneric
    */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TocResponseVoiceLine;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    FOnReported OnReported;
    
    UPROPERTY(BlueprintReadWrite, Instanced, meta=(AllowPrivateAccess=true))
    UShapeComponent* ShapeComponent;
    
    /** Pick a shape type. Player needs to be within to see the interactible. */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EVolumeShape> Shape;
    
    /** For Box Type */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector BoxExtents;
    
    /** For Sphere and Capsule Types */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Radius;
    
    /** Half height for Capsule */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ZHeight;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UScoringComponent* ScoringComponent;
    
    AReportableActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetReportableEnabled(bool bEnable);

#if WITH_EDITORONLY_DATA  // Framework

    void OnConstruction(const FTransform& Transform) override;

    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta = (AllowPrivateAccess = true))
    TObjectPtr<UBillboardComponent> EditorSprite;

    /** FrameWork */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (AllowPrivateAccess = true, MakeEditWidget = true))
    FTransform TriggerShapeOffset;

#endif
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_bReportableEnabled();
    
public:
    UFUNCTION(BlueprintCallable)
    void DisableReportableIfNoMatchingObjective();
    

    // Fix for true pure virtual functions not being implemented
};

