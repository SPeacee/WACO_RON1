#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "FMODAudioComponent.h"
#include "FMODAudioComponent.h"
#include "FMODAudioComponent.h"
#include "FMODAudioComponent.h"
#include "EHierarchyType.h"
#include "EOcclusionType.h"
#include "EPropagationType.h"
#include "ESoundSourceType.h"
#include "MODParam.h"
#include "OnSoundFinishedDelegate.h"
#include "SoundSource.generated.h"

class AActor;
class UAnimSequenceBase;
class UFMODEvent;
class USceneComponent;
class USoundSource;
class UWorld;

UCLASS(Blueprintable)
class READYORNOT_API USoundSource : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsRunning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPaused;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSincePrimaryUpdate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSincePropagationUpdate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PrimaryUpdateInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PropagationUpdateInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EOcclusionType OcclusionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPropagationType PropagationType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESoundSourceType SoundSourceType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EHierarchyType HierarchyType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<USoundSource*> ChildrenSoundSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundSource* ParentSoundSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid InstanceGuid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* Event;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTransform Transform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Velocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* AttachToComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AttachPointName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ThresholdAttachmentActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWorld* World;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRegisterLater;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPlayLater;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSoundStopped OnSoundStopped;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ProgrammerSoundName;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEventStopped OnEventStopped;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSoundFinished OnSoundFinished;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTimelineMarker OnTimelineMarker;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTimelineBeat OnTimelineBeat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SimpleDisplay, meta=(AllowPrivateAccess=true))
    TMap<FName, float> ParameterCache;
    
    USoundSource();

    UFUNCTION(BlueprintCallable)
    void Stop(bool bImmediate);
    
    UFUNCTION(BlueprintCallable)
    void SetPropagationType(EPropagationType InPropagationType);
    
    UFUNCTION(BlueprintCallable)
    void SetPropagationTickInterval(float Interval);
    
    UFUNCTION(BlueprintCallable)
    void SetProgrammerSoundName(const FString& Value);
    
    UFUNCTION(BlueprintCallable)
    void SetPrimaryTickInterval(float Interval);
    
    UFUNCTION(BlueprintCallable)
    void SetPaused(bool paused);
    
    UFUNCTION(BlueprintCallable)
    void SetParameter(FName Name, float Value);
    
    UFUNCTION(BlueprintCallable)
    void SetOcclusionType(EOcclusionType InOcclusionType);
    
    UFUNCTION(BlueprintCallable)
    void SetDebugMode(bool InbDebugMode);
    
    UFUNCTION(BlueprintCallable)
    void ResetSoundSource();
    
private:
    UFUNCTION(BlueprintCallable)
    static void ReplaceAnimNotifies(UAnimSequenceBase* AnimationSequence);
    
public:
    UFUNCTION(BlueprintCallable)
    void Play();
    
    UFUNCTION(BlueprintCallable)
    void Initialize(UFMODEvent* InEvent, FTransform InTransform, TArray<FMODParam> Params, EOcclusionType InOcclusionType, EPropagationType InPropagationType, bool InbDebugMode);
    
    UFUNCTION(BlueprintCallable)
    void GetParameterValue(FName Name, float& UserValue, float& FinalValue);
    
    UFUNCTION(BlueprintCallable)
    float GetParameter(FName Name);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentTime() const;
    
    UFUNCTION(BlueprintCallable)
    void Detach();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static USoundSource* CreateThirdPersonSound(UWorld* InWorld, UFMODEvent* InEvent, FTransform InTransform, TArray<FMODParam> Params, EOcclusionType InOcclusionType, EPropagationType InPropagationType, bool InbDebugMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static USoundSource* CreateFirstPersonSound(UWorld* InWorld, UFMODEvent* InEvent, FTransform InTransform, TArray<FMODParam> Params, bool InbDebugMode);
    
    UFUNCTION(BlueprintCallable)
    void Attach(USceneComponent* InAttachToComponent, FName InAttachPointName);
    
    UFUNCTION(BlueprintCallable)
    void AddChild(USoundSource* Child);
    
};

