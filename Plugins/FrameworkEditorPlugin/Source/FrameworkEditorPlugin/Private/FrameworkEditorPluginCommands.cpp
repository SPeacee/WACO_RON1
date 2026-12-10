// Copyright Epic Games, Inc. All Rights Reserved.

#include "FrameworkEditorPluginCommands.h"
#include "UICommandInfo.h"

#define LOCTEXT_NAMESPACE "FFrameworkEditorPluginModule"

void FFrameworkEditorPluginCommands::RegisterCommands()
{
	UI_COMMAND(CookContent, "Cook Content", "Cook Content.\nDisables ShareShaderCode, Runs cook & Copies Difficulties", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(BuildLighting, "Build Lighting", "Build Lighting", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(BuildPaths, "Build Paths", "Build Paths", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(BuildGeometry, "Build Geometry", "Build Geometry", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(BuildReflections, "Build Reflections", "Build Reflections", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenCookedContent, "Open Cooked Content", "Open Cooked Content", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenStagedMods, "Open Staged Mods Folder", "Open Staged Mods Folder", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenPaks, "Open Paks Folder", "Open Ready Or Not Paks Folder", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenStagedProfile, "Open Staged Mod by Profile", "Open the currently selected Mod Profile's staged folder if it exists.", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(CopyDiff, "Copy Non-Uassets to Cooked", "Copy Non-Uassets from ./Content or ./Config into ./Saved/Cooked/Windows/ReadyOrNot/\nThis is run after the custom cook if the option is enabled\nGreat for .ini or .ogg", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(AMPCopy, "Copy to Staged", "Copy to staged mod folder based on selected profile configuration", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(AMPCreateNew, "Create Profile", "Create new mod profile based on currently opened level", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(AMPPak, "Create Pak", "Create a pak file in the game directory, based on current mod profile config.", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(AMPPlay, "Play Ready or Not", "Launch Ready or Not, with launch parameters from the Framework drop down menu.", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(AMPQueue, "Start AMP queue", "Start an Automated Mod Paker queue.\nOptionally Cooking, Copying, Paking and then Launching the game.\nBased on the selected mod profile.", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenPluginConfig, "Open Framework Plugin Config...", "Open Framework Plugin Project Settings", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenMatInstanceEditor, "Open Material Instance Editor", "Open Material Instance Editor", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenWorldDataHelper, "Open World Data Helper", "Open World Data Helper", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenTools, "Open Tools Folder", "Open Framework Tools folder\n/Content/Mods/Tools", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenWorldDataImporter, "Open World Data Importer", "Open World Data Importer", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(OpenObjectViewer, "Open Object Viewer", "Open Cooked Object Viewer", EUserInterfaceActionType::Button, FInputChord());
	UI_COMMAND(DeleteCooked, "Delete Cooked Folder", "Delete ./Saved/Cooked/Windows/ contents", EUserInterfaceActionType::Button, FInputChord());
	

}

#undef LOCTEXT_NAMESPACE
