#pragma once

#include "Kismet/BlueprintFunctionLibrary.h"
#include "FrameworkEditorPlugin.h"
#include "Engine/TextureRenderTarget2D.h"
#include "Engine/TextureRenderTargetVolume.h"
#include "Engine/VolumeTexture.h"
#include "Templates/SubclassOf.h"
#include "Components/BrushComponent.h"
#include "Internationalization/Text.h"
#include "FrameworkPluginBpFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class FRAMEWORKEDITORPLUGIN_API UFrameworkPluginBpFunctionLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    UFrameworkPluginBpFunctionLibrary();

    /**
    * Copies a 2D render target into a single Z slice of a volume render target.
    * SliceRT must match the X/Y resolution of the volume.
    */
    UFUNCTION(BlueprintCallable, Category = "Community Framework|Volume Render Target")
    static void CopyRenderTarget2DToVolumeSlice(
        UTextureRenderTarget2D* SliceRT,
        UTextureRenderTargetVolume* VolumeRT,
        int32 SliceIndex
    );

    /** Bake a 16x16 RVT grid (256x256 per slice) into a Volume Texture. */
    UFUNCTION(BlueprintCallable, CallInEditor, Category = "Community Framework|Volume Render Target")
    static UVolumeTexture* BakeRenderTargetToVolume(
        UTextureRenderTarget2D* SourceRVT,
        UVolumeTexture* ExistingVolumeTexture,
        const FString& PackagePath,
        const FString& AssetName
    );

    /**
    * Returns an instance from the given Class.
    * Community Framework
    */
    UFUNCTION(BlueprintPure, Category = "Community Framework", CallInEditor, Meta = (DisplayName = "Create Object RON Framework", Keywords = "make instance", DeterminesOutputType = "Class", DynamicOutputParam = "Object"))
    static void CreateObject(TSubclassOf<UObject> Class, UObject*& Object);

    //Community Framework
    UFUNCTION(BlueprintCallable, Category = "Community Framework", CallInEditor)
    static void FixUpActor(AActor* Actor, int32& OutFixedStaticMeshes);

    UFUNCTION(BlueprintPure, Category = "Community Framework", CallInEditor)
    static FString GetTextKey(const FText& Text)
    {
        const TOptional<FString> Key = FTextInspector::GetKey(Text);
        return Key.IsSet() ? Key.GetValue() : FString();
    }

    UFUNCTION(BlueprintPure, Category = "Community Framework", CallInEditor)
    static FString GetTextNamespace(const FText& Text)
    {
        const TOptional<FString> Namespace = FTextInspector::GetNamespace(Text);
        return Namespace.IsSet() ? Namespace.GetValue() : FString();
    }

    UFUNCTION(BlueprintPure, Category = "Community Framework", CallInEditor)
    static bool GetTextNamespaceAndKey(const FText& Text, FString& OutNamespace, FString& OutKey)
    {
        const TOptional<FString> Namespace = FTextInspector::GetNamespace(Text);
        const TOptional<FString> Key = FTextInspector::GetKey(Text);

        if (Namespace.IsSet() && Key.IsSet())
        {
            OutNamespace = Namespace.GetValue();
            OutKey = Key.GetValue();
            return true;
        }

        OutNamespace.Empty();
        OutKey.Empty();
        return false;
    }

    UFUNCTION(BlueprintCallable, Category = "Community Framework")
    static bool PromptForText(
        const FText& Title,
        const FText& Message,
        FString& OutText
    );
};