// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"
#include "FrameworkPluginPakerModProfile.h"

DECLARE_LOG_CATEGORY_EXTERN(LogFrameworkEditorPlugin, Log, All);
DECLARE_LOG_CATEGORY_EXTERN(LogAutomatedModPaker, Log, All);
DECLARE_LOG_CATEGORY_EXTERN(LogAutomatedModPakerCooking, Log, All);
DECLARE_LOG_CATEGORY_EXTERN(LogAutomatedModPakerStaging, Log, All);
DECLARE_LOG_CATEGORY_EXTERN(LogAutomatedModPakerPaking, Log, All);

DECLARE_DELEGATE_TwoParams(FOnPakProgress, int32 /*Current*/, int32 /*Total*/);
DECLARE_DELEGATE_OneParam(FOnPakFinished, bool /*bSuccess*/);

class FToolBarBuilder;
class FMenuBuilder;

class FFrameworkEditorPluginModule : public IModuleInterface
{
public:

	static FFrameworkEditorPluginModule& Get()
	{
		return FModuleManager::LoadModuleChecked<FFrameworkEditorPluginModule>("FrameworkEditorPlugin");
	}

	/** IModuleInterface implementation */
	virtual void StartupModule() override;
	void OnMapChanged(const FString&, bool);
	virtual void ShutdownModule() override;
	
	/** This function will be bound to Command. */
	void CookButtonClicked();

	void DeleteCookedFolder(bool continueCook);

	void BuildLightingButtonClicked();

	void BuildPathsButtonClicked();

	void BuildReflectionsButtonClicked();

	void BuildGeometryButtonClicked();

	void OpenCookedContentButtonClicked();

	void OpenStagedModsButtonClicked();

	void OpenStagedProfileButtonClicked();

	void OpenStagedModsFolder();

	void OpenStagedModFolderName(const FName& Name);

	void OpenPaksButtonClicked();

	void CopyDiffButtonClicked();

	static void PlayEditorSound(const TCHAR* Path);

	const FFrameworkPluginPakerModProfile* GetSelectedModProfile();

	void AutomatedModPakerCopy();

	FString GetRelativeDiskPath(FString& FullProjectPath);

	void KeepShallowestPaths(TArray<FString>& Paths);

	void GetReferencedFolders(const TSoftObjectPtr<UObject>& SoftObj, TSet<FString>& OutUniqueFolders);

	void AutomatedModPakerPak();

	void OnPakFinishedHandler(bool bSuccess);

	void RunUnrealPakAsync(const FString& FullPakPath, const FString& FileListPath, FOnPakProgress OnPakProgress, FOnPakFinished OnPakFinished);

	bool WriteFileListExcludingHash(const FString& FileListPath, const FString& StagedFolderPath);

	void AutomatedModPakerPlay();

	bool LaunchReadyOrNot();

	bool isCooking;

	bool isCopying;

	bool isPaking;

	bool isQueue;

	FString GetCurrentLevelBaseName() const;

	FString GetCurrentLevelName() const;

	void RebuildModProfileList();

	void RebuildPlayLevelList();

	void RebuildEntryPointList();

	void ApplyAutoSelection();

	TSharedRef<SWidget> BuildFrameworkComboWidget();

	TSharedRef<SWidget> BuildPlayLevelComboWidget();

	TSharedRef<SWidget> BuildPlayLevelEntryPointsComboWidget();

	void UpdateCopyUI(const FString& ProgressText);
	void UpdatePakUI(const FString& ProgressText);
	void FinishPakUI(const bool bSuccess);
	void FinishQueueUI(bool bSuccess);
	void FinishDeleteUI();
	void CookEnd(const bool bSuccess, const bool bFinal);
	void StageEnd(const bool bSuccess, const bool bFinal);
	void PakEnd(const bool bSuccess, const bool bFinal);
	void PlayEnd(const bool bSuccess, const bool bFinal);
	void AutomatedModPakerQueue();
	void AutomatedModPakerQueueNext(const bool bSuccess);
private:

	void OnSyncCompleted(bool bSuccess);

	void RegisterMenus();

	void CustomCookStart();

	void StartCookUI();

	void StartCopyUI(const FString& Profile);

	void StartPakUI();

	void StartQueueUI(const FString Action);

	void StartDeleteUI();

	void OnPakCancel();

	void UpdateCookUI(const FString& Status);

	void UpdatePakUIProgress(int32 Current, int32 Total);

	void UpdateQueueUI(const FString Status);

	void FinishCookUI(bool bSuccess);

	void FinishCopyUI(const bool bSuccess, FName ModProfileName);

	TSharedRef<SWidget> GenerateFrameworkMenu();

	void CopyNonUassets(bool bPlaySound);

	void OpenFrameworkConfig();

	void OpenWorldDataHelper();

	void OpenMatInstEditor();

	void OpenWorldDataImporter();

	void OpenObjectViewer();

	void OpenContentBrowserToTools();

	void OnDeleteCookedClicked();

	void ClickCreateModProfile();

	void OpenContentBrowserToFolder(const FString& FolderPath);

	

	/*void StartCookNotification();

	void UpdateCookProgress(float InPercent);

	void FinishCookNotification(bool bSuccess);*/

	

private:
	TSharedPtr<class FUICommandList> PluginCommands;
};
