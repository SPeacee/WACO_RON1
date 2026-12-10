#include "FrameworkPluginBpFunctionLibrary.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "AssetToolsModule.h"
#include "Factories/VolumeTextureFactory.h"
#include "RHI.h"
#include "RHICommandList.h"
#include "RenderResource.h"
#include "Engine/TextureRenderTarget.h"
#include "Engine/Texture2D.h"
#include "Engine/VolumeTexture.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "Misc/ScopedSlowTask.h"

UFrameworkPluginBpFunctionLibrary::UFrameworkPluginBpFunctionLibrary() {
}

/* Framework Only */
void UFrameworkPluginBpFunctionLibrary::CopyRenderTarget2DToVolumeSlice(
    UTextureRenderTarget2D* SliceRT,
    UTextureRenderTargetVolume* VolumeRT,
    int32 SliceIndex
)
{
    //return;
    if (!SliceRT || !VolumeRT)
    {
        return;
    }

    if (SliceIndex < 0 || SliceIndex >= VolumeRT->SizeZ)
    {
        return;
    }

    FTextureRenderTargetResource* SrcResource =
        SliceRT->GameThread_GetRenderTargetResource();

    FTextureRenderTargetResource* DstResource =
        VolumeRT->GameThread_GetRenderTargetResource();

    if (!SrcResource || !DstResource)
    {
        return;
    }

    ENQUEUE_RENDER_COMMAND(Copy2DToVolumeSlice)(
        [SrcResource, DstResource, SliceIndex](FRHICommandListImmediate& RHICmdList)
        {
            FRHICopyTextureInfo CopyInfo;
            CopyInfo.Size = FIntVector(
                SrcResource->GetSizeX(),
                SrcResource->GetSizeY(),
                1
            );
            CopyInfo.DestPosition = FIntVector(0, 0, SliceIndex);

            RHICmdList.CopyTexture(
                SrcResource->GetRenderTargetTexture(),
                DstResource->GetRenderTargetTexture(),
                CopyInfo
            );
        }
        );
}

/* Framework Only */
UVolumeTexture* UFrameworkPluginBpFunctionLibrary::BakeRenderTargetToVolume(
    UTextureRenderTarget2D* SourceRT,
    UVolumeTexture* ExistingVolumeTexture,
    const FString& PackagePath,
    const FString& AssetName
)
{
#if WITH_EDITOR

    if (!SourceRT)
        return nullptr;

    const int32 SliceCountX = 16;
    const int32 SliceCountY = 16;
    const int32 NumSlices = SliceCountX * SliceCountY;

    const int32 TexWidth = SourceRT->SizeX;  // e.g., 4096
    const int32 TexHeight = SourceRT->SizeY;  // e.g., 4096

    const int32 SliceWidth = TexWidth / SliceCountX;   // 256
    const int32 SliceHeight = TexHeight / SliceCountY;  // 256

    // Prepare volume buffer
    TArray<FColor> VolumeData;
    VolumeData.SetNumZeroed(SliceWidth * SliceHeight * NumSlices);

    // Get render target resource
    FTextureRenderTargetResource* SrcResource = SourceRT->GameThread_GetRenderTargetResource();
    if (!SrcResource)
        return nullptr;

    // Editor-only: read pixels per slice
    FScopedSlowTask SlowTask(NumSlices, FText::FromString("Baking RT to VolumeTexture"));
    SlowTask.MakeDialog(true);

    for (int32 Z = 0; Z < NumSlices; ++Z)
    {
        SlowTask.EnterProgressFrame(1);

        const int32 GridX = Z % SliceCountX;
        const int32 GridY = Z / SliceCountX;

        FIntRect SliceRect(
            GridX * SliceWidth,
            GridY * SliceHeight,
            GridX * SliceWidth + SliceWidth,
            GridY * SliceHeight + SliceHeight
        );

        TArray<FColor> Pixels;
        SrcResource->ReadPixels(Pixels, FReadSurfaceDataFlags(), SliceRect);

        if (Pixels.Num() != SliceWidth * SliceHeight)
            continue;

        // Copy into volume buffer
        FMemory::Memcpy(
            &VolumeData[Z * SliceWidth * SliceHeight],
            Pixels.GetData(),
            sizeof(FColor) * Pixels.Num()
        );
    }

    // Create or update the volume texture asset
    UVolumeTexture* VolumeTexture = ExistingVolumeTexture;

    if (!VolumeTexture)
    {
        FString FullPackageName = PackagePath + "/" + AssetName;
        UPackage* Package = CreatePackage(*FullPackageName);

        VolumeTexture = NewObject<UVolumeTexture>(
            Package,
            *AssetName,
            RF_Public | RF_Standalone
        );

        FAssetRegistryModule::AssetCreated(VolumeTexture);
    }
    else
    {
        VolumeTexture->Modify();
    }

    // Initialize volume source
    VolumeTexture->Source.Init(
        SliceWidth,
        SliceHeight,
        NumSlices,
        1,
        TSF_BGRA8,
        (uint8*)VolumeData.GetData()
    );

    VolumeTexture->MipGenSettings = TMGS_NoMipmaps;
    VolumeTexture->CompressionSettings = TC_Default;
    VolumeTexture->SRGB = false;

    VolumeTexture->UpdateResource();
    VolumeTexture->PostEditChange();
    VolumeTexture->MarkPackageDirty();

    return VolumeTexture;

#else
    return nullptr;
#endif
}

//Community Framework
void UFrameworkPluginBpFunctionLibrary::CreateObject(TSubclassOf<UObject> Class, UObject*& Object)
{
    Object = NewObject<UObject>(reinterpret_cast<UObject*>(GetTransientPackage()), Class);
}
//Community Framework
void UFrameworkPluginBpFunctionLibrary::FixUpActor(AActor* Actor, int32& OutFixedStaticMeshes)
{
    if (!IsValid(Actor))
        return;

    const TSet<UActorComponent*>& Components = Actor->GetComponents();
    for (UActorComponent* Component : Components)
    {
        UPrimitiveComponent* PrimitiveComponent = Cast<UPrimitiveComponent>(Component);
        if (!PrimitiveComponent || !PrimitiveComponent->GetBodySetup())
            continue;

        bool bMatchingClass =
            Component->IsA(UStaticMeshComponent::StaticClass()) ||
            Component->IsA(UBrushComponent::StaticClass());

        if (bMatchingClass)
        {
            UBodySetup* BodySetup = PrimitiveComponent->GetBodySetup();
            BodySetup->Modify();

            for (FKConvexElem& ConvexElem : BodySetup->AggGeom.ConvexElems)
            {
                ConvexElem.UpdateElemBox();
            }

            BodySetup->InvalidatePhysicsData();
            BodySetup->CreatePhysicsMeshes();

            UStaticMeshComponent* StaticMeshComponent = Cast<UStaticMeshComponent>(Component);
            if (StaticMeshComponent && StaticMeshComponent->GetStaticMesh())
            {
                UStaticMesh* StaticMesh = StaticMeshComponent->GetStaticMesh();

                if (StaticMesh->MarkPackageDirty())
                    OutFixedStaticMeshes++;
            }
        }
    }
}

bool UFrameworkPluginBpFunctionLibrary::PromptForText(
    const FText& Title,
    const FText& Message,
    FString& OutText
)
{
#if WITH_EDITOR

    if (!FSlateApplication::IsInitialized())
    {
        return false;
    }

    TSharedPtr<SEditableTextBox> TextBox;
    bool bConfirmed = false;

    TSharedRef<SWindow> Window = SNew(SWindow)
        .Title(Title)
        .ClientSize(FVector2D(400, 120))
        .SupportsMinimize(false)
        .SupportsMaximize(false);

    Window->SetContent
    (
        SNew(SVerticalBox)

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10)
        [
            SNew(STextBlock)
                .Text(Message)
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10)
        [
            SAssignNew(TextBox, SEditableTextBox)
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .HAlign(HAlign_Right)
        .Padding(10)
        [
            SNew(SHorizontalBox)

                + SHorizontalBox::Slot()
                .AutoWidth()
                .Padding(5)
                [
                    SNew(SButton)
                        .Text(FText::FromString("OK"))
                        .OnClicked_Lambda([&]()
                            {
                                bConfirmed = true;
                                FSlateApplication::Get().RequestDestroyWindow(Window);
                                return FReply::Handled();
                            })
                ]

                + SHorizontalBox::Slot()
                .AutoWidth()
                .Padding(5)
                [
                    SNew(SButton)
                        .Text(FText::FromString("Cancel"))
                        .OnClicked_Lambda([&]()
                            {
                                bConfirmed = false;
                                FSlateApplication::Get().RequestDestroyWindow(Window);
                                return FReply::Handled();
                            })
                ]
        ]
    );

    FSlateApplication::Get().AddModalWindow(Window, nullptr);

    if (bConfirmed && TextBox.IsValid())
    {
        OutText = TextBox->GetText().ToString();
        return true;
    }

#endif

    OutText = TEXT("");
    return false;
}