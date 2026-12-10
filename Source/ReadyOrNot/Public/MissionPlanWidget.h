#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "UObject/NoExportTypes.h"
#include "EntryPoint.h"
#include "LevelDataLookupTable.h"
#include "PlanningLine.h"
#include "PlanningMarker.h"
#include "MissionPlanWidget.generated.h"

class AMissionPlanManager;
class UFMODAudioComponent;
class UFMODEvent;
class UMaterialInterface;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionPlanWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AMissionPlanManager* MissionPlanManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UFMODAudioComponent* DrawingAudioComponent;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LineThickness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FadeTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor LineColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor ActiveLineColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlanLineWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FirstNodeRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NodeRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* PlanLineMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* DrawingSoundEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DrawingFloor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* DrawingTargetWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlanningLine PreviewLine;
    
    UMissionPlanWidget();

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetEntryPoint(FName EntryPoint);
    
    UFUNCTION(BlueprintCallable)
    void RemoveMarker(int32 ID);
    
    UFUNCTION(BlueprintCallable)
    void RemoveLine(int32 ID);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnMissionChanged(const FString& URL, const FLevelDataLookupTable& LevelData);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnMarkerRemoved(int32 ID);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnMarkerAdded(int32 ID, const FPlanningMarker& Marker);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLineRemoved(int32 ID);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLineAdded(int32 ID, const FPlanningLine& Line);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnEntryPointChanged(FEntryPoint NewEntryPoint);
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetPlayerNames();
    
    UFUNCTION(BlueprintCallable)
    void AddMarker(const FPlanningMarker& Marker);
    
    UFUNCTION(BlueprintCallable)
    void AddLine(const FPlanningLine& Line);
    
};

