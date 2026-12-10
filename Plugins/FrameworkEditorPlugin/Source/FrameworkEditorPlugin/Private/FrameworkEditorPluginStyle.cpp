// Copyright Epic Games, Inc. All Rights Reserved.

#include "FrameworkEditorPluginStyle.h"
#include "FrameworkEditorPlugin.h"
#include "Framework/Application/SlateApplication.h"
#include "Styling/SlateStyleRegistry.h"
#include "Slate/SlateGameResources.h"
#include "Interfaces/IPluginManager.h"
#include "Styling/SlateStyleMacros.h"

#define RootToContentDir Style->RootToContentDir

TSharedPtr<FSlateStyleSet> FFrameworkEditorPluginStyle::StyleInstance = nullptr;

void FFrameworkEditorPluginStyle::Initialize()
{
	if (!StyleInstance.IsValid())
	{
		StyleInstance = Create();
		FSlateStyleRegistry::RegisterSlateStyle(*StyleInstance);
	}
}

void FFrameworkEditorPluginStyle::Shutdown()
{
	FSlateStyleRegistry::UnRegisterSlateStyle(*StyleInstance);
	ensure(StyleInstance.IsUnique());
	StyleInstance.Reset();
}

FName FFrameworkEditorPluginStyle::GetStyleSetName()
{
	static FName StyleSetName(TEXT("FrameworkEditorPluginStyle"));
	return StyleSetName;
}


const FVector2D Icon16x16(16.0f, 16.0f);
const FVector2D Icon20x20(20.0f, 20.0f);
const FVector2D Icon32x32(32.0f, 32.0f);
const FVector2D Icon44x44(44.0f, 44.0f);
const FVector2D Icon48x48(48.0f, 48.0f);

TSharedRef< FSlateStyleSet > FFrameworkEditorPluginStyle::Create()
{
	TSharedRef< FSlateStyleSet > Style = MakeShareable(new FSlateStyleSet("FrameworkEditorPluginStyle"));
	Style->SetContentRoot(IPluginManager::Get().FindPlugin("FrameworkEditorPlugin")->GetBaseDir() / TEXT("Resources"));

	Style->Set("FrameworkEditorPlugin.CookContent", new IMAGE_BRUSH(TEXT("CookIcon"), Icon20x20));
	Style->Set("FrameworkEditorPlugin.BuildLighting", new IMAGE_BRUSH(TEXT("BuildLights"), Icon20x20));
	Style->Set("FrameworkEditorPlugin.BuildReflections", new IMAGE_BRUSH(TEXT("BuildReflections"), Icon20x20));
	Style->Set("FrameworkEditorPlugin.BuildGeometry", new IMAGE_BRUSH(TEXT("BuildGeometry"), Icon20x20));
	Style->Set("FrameworkEditorPlugin.BuildPaths", new IMAGE_BRUSH(TEXT("BuildPaths"), Icon20x20));
	Style->Set("FrameworkEditorPlugin.OpenCookedContent", new IMAGE_BRUSH(TEXT("OpenCookedContent"), Icon16x16));
	Style->Set("FrameworkEditorPlugin.OpenStagedMods", new IMAGE_BRUSH(TEXT("OpenStagedMods"), Icon16x16));
	Style->Set("FrameworkEditorPlugin.OpenPaks", new IMAGE_BRUSH(TEXT("OpenPaks"), Icon16x16));
	Style->Set("FrameworkEditorPlugin.OpenStagedProfile", new IMAGE_BRUSH(TEXT("OpenStagedProfile"), Icon16x16));
	Style->Set("FrameworkEditorPlugin.TaskIcon", new IMAGE_BRUSH(TEXT("TaskIcon"), Icon48x48));
	Style->Set("FrameworkEditorPlugin.CopyDiff", new IMAGE_BRUSH(TEXT("CopyDiff"), Icon48x48));
	Style->Set("FrameworkEditorPlugin.AMPCopy", new IMAGE_BRUSH(TEXT("CopyFiles"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.AMPPak", new IMAGE_BRUSH(TEXT("CreatePak"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.AMPPlay", new IMAGE_BRUSH(TEXT("PlayStart"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.AMPQueue", new IMAGE_BRUSH(TEXT("ChecklistPlay"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.AMPCreateNew", new IMAGE_BRUSH_SVG(TEXT("plus-circle"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.OpenPluginConfig", new IMAGE_BRUSH_SVG(TEXT("settings"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.OpenMatInstanceEditor", new IMAGE_BRUSH_SVG(TEXT("MatInstance"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.OpenWorldDataHelper", new IMAGE_BRUSH_SVG(TEXT("WorldData"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.OpenTools", new IMAGE_BRUSH_SVG(TEXT("Tools"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.OpenWorldDataImporter", new IMAGE_BRUSH_SVG(TEXT("WorldDataImport"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.OpenObjectViewer", new IMAGE_BRUSH_SVG(TEXT("Object_16"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.Loadout", new IMAGE_BRUSH_SVG(TEXT("loadout"), Icon32x32));
	Style->Set("FrameworkEditorPlugin.DeleteCooked", new IMAGE_BRUSH_SVG(TEXT("delete-outline"), Icon32x32));


	/*Style->Set(
		"FrameworkEditorPlugin.OpenMatInstanceEditor",
		new FSlateVectorImageBrush(
			RootToContentDir(TEXT("MatInstance"), TEXT(".svg")),
			Icon32x32,
			FSlateColor(FLinearColor::Blue)
		)
	);*/
	return Style;
}

void FFrameworkEditorPluginStyle::ReloadTextures()
{
	if (FSlateApplication::IsInitialized())
	{
		FSlateApplication::Get().GetRenderer()->ReloadTextureResources();
	}
}

const ISlateStyle& FFrameworkEditorPluginStyle::Get()
{
	return *StyleInstance;
}
