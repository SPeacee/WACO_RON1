#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ETOCPriority.h"
#include "TOCData.h"
#include "TOCManager.generated.h"

class ATOCManager;
class UFMODEvent;
class USceneComponent;
class USoundSource;

UCLASS(Blueprintable, Transient)
class READYORNOT_API ATOCManager : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    USoundSource* VoiceSoundSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* TocEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTOCData CurrentTOCData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FTOCData> QueuedTOCData;
    
public:
    ATOCManager(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void StopTOCAudio(bool bClearQueue);
    
    UFUNCTION(BlueprintCallable)
    void StartTOCResponseWithSpeaker(const FString& Line, const FString& Speaker, bool bIsNetworked, ETOCPriority Priority);
    
    UFUNCTION(BlueprintCallable)
    void StartTOCResponse(const FString& Line, bool bIsNetworked, ETOCPriority Priority);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayTOCSound2D(const FString& Filename, const FString& Speaker);
    
private:
    UFUNCTION(BlueprintCallable)
    void IterateTOCQueue();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTOCSpeakingLine(const FString& Line) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTOCSpeaking() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCharacterName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ATOCManager* Get();
    
};

