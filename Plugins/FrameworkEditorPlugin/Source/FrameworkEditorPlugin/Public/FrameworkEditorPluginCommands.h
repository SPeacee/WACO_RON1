// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Framework/Commands/Commands.h"
#include "FrameworkEditorPluginStyle.h"

class FFrameworkEditorPluginCommands : public TCommands<FFrameworkEditorPluginCommands>
{
public:

	FFrameworkEditorPluginCommands()
		: TCommands<FFrameworkEditorPluginCommands>(TEXT("FrameworkEditorPlugin"), NSLOCTEXT("Contexts", "FrameworkEditorPlugin", "FrameworkEditorPlugin Plugin"), NAME_None, FFrameworkEditorPluginStyle::GetStyleSetName())
	{
	}

	// TCommands<> interface
	virtual void RegisterCommands() override;

public:
	TSharedPtr< FUICommandInfo > CookContent;
	TSharedPtr< FUICommandInfo > BuildLighting;
	TSharedPtr< FUICommandInfo > BuildPaths;
	TSharedPtr< FUICommandInfo > BuildGeometry;
	TSharedPtr< FUICommandInfo > BuildReflections;
	TSharedPtr< FUICommandInfo > OpenCookedContent;
	TSharedPtr< FUICommandInfo > OpenStagedMods;
	TSharedPtr< FUICommandInfo > OpenPaks;
	TSharedPtr< FUICommandInfo > OpenStagedProfile;
	TSharedPtr< FUICommandInfo > CopyDiff;
	TSharedPtr< FUICommandInfo > AMPCopy;
	TSharedPtr< FUICommandInfo > AMPPak;
	TSharedPtr< FUICommandInfo > AMPPlay;
	TSharedPtr< FUICommandInfo > AMPCreateNew;
	TSharedPtr< FUICommandInfo > AMPQueue;
	TSharedPtr< FUICommandInfo > OpenPluginConfig;
	TSharedPtr< FUICommandInfo > OpenMatInstanceEditor;
	TSharedPtr< FUICommandInfo > OpenWorldDataHelper;
	TSharedPtr< FUICommandInfo > OpenTools;
	TSharedPtr< FUICommandInfo > OpenWorldDataImporter;
	TSharedPtr< FUICommandInfo > OpenObjectViewer;
	TSharedPtr< FUICommandInfo > DeleteCooked;
};
