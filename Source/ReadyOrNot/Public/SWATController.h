#pragma once
#include "CoreMinimal.h"
#include "CyberneticController.h"
#include "SWATController.generated.h"

class UArrestTargetActivity;
class UC2DoorActivity;
class UCollectEvidenceActivity;
class UDeployChemlightActivity;
class UDeployGrenadeAtLocationActivity;
class UDeployWedgeActivity;
class UDisarmDoorTrapActivity;
class UDisarmStandaloneTrapActivity;
class UEngageTargetLessLethalActivity;
class UHoldActivity;
class UKickDoorActivity;
class ULaunchGrenadeThroughDoorActivity;
class ULockPickDoorActivity;
class UMirrorUnderDoorActivity;
class UPickUpCharacterActivity;
class URamDoorActivity;
class UReportTargetActivity;
class UScanDoorActivity;
class USearchAndSecureActivity;
class USearchLandmarkActivity;
class UShotgunDoorActivity;
class UTeamBreachAndClearActivity;
class UTeamCoverAreaActivity;
class UTeamFallinActivity;
class UTeamStackUpActivity;
class UThrowGrenadeThroughDoorActivity;
class UToggleDoorActivity;
class UTrailerSearchAndSecureActivity;

UCLASS(Blueprintable)
class READYORNOT_API ASWATController : public ACyberneticController {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTeamFallinActivity* FallInActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UArrestTargetActivity* ArrestTargetActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTeamStackUpActivity* StackUpActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTeamBreachAndClearActivity* BreachAndClearActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDeployChemlightActivity* DeployChemlightActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UHoldActivity* HoldActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReportTargetActivity* ReportTargetActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCollectEvidenceActivity* CollectEvidenceActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDisarmStandaloneTrapActivity* DisarmStandaloneTrapActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDeployGrenadeAtLocationActivity* DeployGrenadeAtLocationActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UKickDoorActivity* KickDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UC2DoorActivity* C2DoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URamDoorActivity* RamDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UShotgunDoorActivity* ShotgunDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UThrowGrenadeThroughDoorActivity* ThrowGrenadeThroughDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULaunchGrenadeThroughDoorActivity* LaunchGrenadeThroughDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USearchAndSecureActivity* SearchAndSecureActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMirrorUnderDoorActivity* MirrorUnderDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDisarmDoorTrapActivity* DisarmDoorTrapActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDeployWedgeActivity* DeployWedgeActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULockPickDoorActivity* LockPickDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UToggleDoorActivity* ToggleDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UScanDoorActivity* ScanDoorActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTeamCoverAreaActivity* CoverAreaActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USearchLandmarkActivity* SearchLandmarkActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPickUpCharacterActivity* PickUpCharacterActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrailerSearchAndSecureActivity* TrailerSearchAndSecureActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UEngageTargetLessLethalActivity* EngageLessLethalActivity;
    
public:
    ASWATController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTrailerSearchAndSecureActivity* GetTrailerSearchAndSecureActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UToggleDoorActivity* GetToggleDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UThrowGrenadeThroughDoorActivity* GetThrowGrenadeThroughDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTeamStackUpActivity* GetStackUpActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UShotgunDoorActivity* GetShotgunDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USearchLandmarkActivity* GetSearchLandmarkActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USearchAndSecureActivity* GetSearchAndSecureActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UScanDoorActivity* GetScanDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UReportTargetActivity* GetReportTargetActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    URamDoorActivity* GetRamDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPickUpCharacterActivity* GetPickUpCharacterActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UMirrorUnderDoorActivity* GetMirrorUnderDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULockPickDoorActivity* GetLockPickDoorDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULaunchGrenadeThroughDoorActivity* GetLaunchGrenadeThroughDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UKickDoorActivity* GetKickDoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UHoldActivity* GetHoldActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTeamFallinActivity* GetFallinActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UEngageTargetLessLethalActivity* GetEngageLessLethalActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UDisarmStandaloneTrapActivity* GetDisarmStandaloneTrapActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UDisarmDoorTrapActivity* GetDisarmDoorTrapActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UDeployWedgeActivity* GetDeployWedgeActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UDeployGrenadeAtLocationActivity* GetDeployGrenadeAtLocationActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UDeployChemlightActivity* GetDeployChemlightActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTeamCoverAreaActivity* GetCoverAreaActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCollectEvidenceActivity* GetCollectEvidenceActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UC2DoorActivity* GetC2DoorActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTeamBreachAndClearActivity* GetBreachAndClearActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UArrestTargetActivity* GetArrestTargetActivity() const;
    
};

