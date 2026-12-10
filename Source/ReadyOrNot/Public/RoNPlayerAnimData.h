#pragma once
#include "CoreMinimal.h"
#include "EMotionBlockType.h"
#include "RoNPlayerJumpData.h"
#include "RoNPlayerLeanData.h"
#include "RoNPlayerRunDirThresholdData.h"
#include "RoNPlayerStanceAimOffset.h"
#include "RoNPlayerStanceAnim.h"
#include "RoNPlayerStanceData.h"
#include "RoNPlayerStanceIdleVariants.h"
#include "RoNPlayerStanceLocomotionData.h"
#include "RoNPlayerStanceTIP.h"
#include "RoNPlayerAnimData.generated.h"

USTRUCT(BlueprintType)
struct FRoNPlayerAnimData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EMotionBlockType Motionblock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> CustomFlags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bApplyItemOverrides;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim IdlePose;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceIdleVariants IdleAdditiveLayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAimOffset AimOffsetBS;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceTIP TurnInPlaceAnimSet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerRunDirThresholdData StandSwitchToRunData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerRunDirThresholdData CrouchSwitchToRunData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceLocomotionData RunLocomotionData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceLocomotionData WalkLocomotionData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerJumpData JumpData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceData StanceData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerLeanData LeanData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim StunReactionLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim TaserReactionLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerStanceAnim ShieldAimPose;
    
    READYORNOT_API FRoNPlayerAnimData();
};

