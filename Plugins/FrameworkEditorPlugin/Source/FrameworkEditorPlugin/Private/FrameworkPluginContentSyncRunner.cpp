#include "FrameworkPluginContentSyncRunner.h"
#include "Async/Async.h"
#include "Async/ParallelFor.h"
#include "HAL/FileManager.h"
#include "Misc/Paths.h"
#include "Misc/SecureHash.h"

TSharedRef<FContentSyncRunner> FContentSyncRunner::Create()
{
    return MakeShared<FContentSyncRunner>();
}

FString GetMirrorHashFilePath(const FString& FilePath, const FString& DestinationRoot)
{
    // Hash cache root
    const FString HashCacheRoot = DestinationRoot + TEXT("_HashCache");

    // Chop off DestinationRoot from FilePath
    FString RelativePath = FilePath;
    if (RelativePath.StartsWith(DestinationRoot))
    {
        RelativePath = RelativePath.RightChop(DestinationRoot.Len());
        // Remove leading slash/backslash
        RelativePath.RemoveFromStart(TEXT("/"));
        RelativePath.RemoveFromStart(TEXT("\\"));
    }

    // Combine with hash cache root and add ".hash" extension
    return FPaths::Combine(HashCacheRoot, RelativePath) + TEXT(".hash");
}

FString GetHashFilePath(const FString& FilePath)
{
    return FilePath + TEXT(".hash");
}

bool ReadHashFromFile(const FString& HashFile, FMD5Hash& OutHash)
{
    if (!FPaths::FileExists(HashFile))
    {
        // File doesn't exist yet -> not an error
        return false;
    }

    TArray<uint8> Data;
    if (!FFileHelper::LoadFileToArray(Data, *HashFile))
    {
        // Failed to read file (real error)
        UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("Failed to read hash file: %s"), *HashFile);
        return false;
    }

    if (Data.Num() != sizeof(FMD5Hash))
    {
        // File exists but is corrupted/invalid
        UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("Hash file invalid size: %s"), *HashFile);
        return false;
    }

    FMemory::Memcpy(&OutHash, Data.GetData(), sizeof(FMD5Hash));
    return true;
}

bool WriteHashToFile(const FString& HashFile, const FMD5Hash& Hash)
{
    return FFileHelper::SaveArrayToFile(
        TArrayView<const uint8>(reinterpret_cast<const uint8*>(&Hash), sizeof(FMD5Hash)),
        *HashFile
    );
}

void FContentSyncRunner::RunAsync(
    const TArray<FCopyJob>& InJobs,
    FOnProgress InProgress,
    FOnCompleted InCompleted)
{
    Jobs = InJobs;
    ProgressCallback = InProgress;
    CompletedCallback = InCompleted;

    Async(EAsyncExecution::ThreadPool, [Self = AsShared()]()
        {
            Self->Process();
        });
}

void FContentSyncRunner::Cancel()
{
    bCancelRequested = true;
}

void FContentSyncRunner::Process()
{
    BuildOperations();

    TotalOps = Operations.Num();
    ProcessedCount = 0;

    ParallelFor(Operations.Num(), [this](int32 Index)
        {
            if (bCancelRequested)
            {
                return;
            }

            const FFileOp& Op = Operations[Index];
            IFileManager& FM = IFileManager::Get();

            if (Op.bDelete)
            {
                //IFileManager& FM = IFileManager::Get();

                // Delete the main file
                FM.Delete(*Op.Dest, false, true);

                // Delete the associated hash file if it exists
                FString DestHashFile = GetHashFilePath(Op.Dest);
                if (FPaths::FileExists(DestHashFile))
                {
                    FM.Delete(*DestHashFile, false, true);
                }
            }
            else
            {
                FM.MakeDirectory(*FPaths::GetPath(Op.Dest), true);

                if (FilesDifferent(Op.Source, Op.Dest))
                {
                    const int64 LargeFileThreshold = 200 * 1024 * 1024; // 200 MB
                    //IFileManager& FM = IFileManager::Get();

                    if (FM.FileSize(*Op.Source) >= LargeFileThreshold)
                    {
                        const FString FileName = FPaths::GetCleanFilename(Op.Source);

                        UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("Starting to copy large file: %s"), *FileName);

                        FTimerHandle TimerHandle;

                        AsyncTask(ENamedThreads::GameThread, [this, FileName]()
                            {
                                FTimerHandle TimerHandle;

                                GEditor->GetTimerManager()->SetTimer(
                                    TimerHandle,
                                    FTimerDelegate::CreateLambda([this, FileName]()
                                        {
                                            const int32 CurCount = ProcessedCount.Load();
                                            const int32 Percent = (TotalOps > 0) ? (CurCount * 100) / TotalOps : 0;
                                            const FString ProgressText = FString::Printf(
                                                TEXT("Syncing Directories.\nFinished %d of %d   %d%%\nCopying %s ..."),
                                                CurCount,
                                                TotalOps,
                                                Percent,
                                                *FileName
                                            );


                                            FFrameworkEditorPluginModule& module = FFrameworkEditorPluginModule::Get();
                                            if (module.isCopying)
                                            {
                                                module.UpdateCopyUI(ProgressText);
                                            }
                                        }),
                                    0.5f,
                                    false
                                );
                            });
                    }

                    FM.Copy(*Op.Dest, *Op.Source);

                    // Copy hash as well
                    FString SrcHashFile = GetHashFilePath(Op.Source);
                    FString DestHashFile = GetMirrorHashFilePath(Op.Dest, DestinationRoot);
                    if (FPaths::FileExists(SrcHashFile))
                    {
                        FM.MakeDirectory(*FPaths::GetPath(DestHashFile), true);
                        FM.Copy(*DestHashFile, *SrcHashFile, true, true);
                    }
                }
            }

            int32 NewCount = ++ProcessedCount;

            // Throttle updates every 10 files
            if (NewCount % 10 == 0 || NewCount == TotalOps)
            {
                AsyncTask(ENamedThreads::GameThread, [this, NewCount]()
                    {
                        ProgressCallback.ExecuteIfBound(NewCount, TotalOps);
                    });
            }
        });

    if (bCancelRequested)
    {
        AsyncTask(ENamedThreads::GameThread, [this]()
            {
                CompletedCallback.ExecuteIfBound(false);
            });
        return;
    }

    // Clean empty directories
    for (const FCopyJob& Job : Jobs)
    {
        DeleteEmptyDirectories(Job.Destination);
    }

    AsyncTask(ENamedThreads::GameThread, [this]()
        {
            CompletedCallback.ExecuteIfBound(true);
        });
}

void FContentSyncRunner::BuildOperations()
{
    IFileManager& FM = IFileManager::Get();

    for (const FCopyJob& Job : Jobs)
    {
        FString SourceRoot = Job.Source;
        FPaths::NormalizeDirectoryName(SourceRoot);
        //UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("SourceRoot: %s"), *SourceRoot);

        FString DestRoot = Job.Destination;
        FPaths::NormalizeDirectoryName(DestRoot);
        //UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("DestRoot: %s"), *DestRoot);

        TArray<FString> SourceFiles;
        FM.FindFilesRecursive(SourceFiles, *SourceRoot, TEXT("*.*"), true, false);

        TSet<FString> ValidDest;

        for (const FString& Src : SourceFiles)
        {
            if (FPaths::GetExtension(Src).Equals(TEXT("hash"), ESearchCase::IgnoreCase))
            {
                continue;
            }

            FString Rel = Src.RightChop(SourceRoot.Len());

            if (Rel.StartsWith(TEXT("/")) || Rel.StartsWith(TEXT("\\")))
            {
                Rel.RightChopInline(1);
            }

            FString Dest = FPaths::Combine(DestRoot, Rel);

            FString ValidDestPath = FPaths::ConvertRelativePathToFull(Dest);
            ValidDest.Add(ValidDestPath);

            Operations.Add({ Src, Dest, false });
        }

        TArray<FString> DestFiles;
        FM.FindFilesRecursive(DestFiles, *Job.Destination, TEXT("*.*"), true, false);

        for (const FString& Dst : DestFiles)
        {
            // Skip .hash files in destination too
            if (FPaths::GetExtension(Dst).Equals(TEXT("hash"), ESearchCase::IgnoreCase))
            {
                continue;
            }

            // Scan destination and delete any assets that no longer exist
            FString Full = FPaths::ConvertRelativePathToFull(Dst);
            if (!ValidDest.Contains(Full))
            {
                Operations.Add({ TEXT(""), Dst, true });
            }
        }
    }
}

bool FContentSyncRunner::FilesDifferent(const FString& Source, const FString& Dest)
{
    IFileManager& FM = IFileManager::Get();

    if (!FPaths::FileExists(Dest))
        return true;

    if (FM.FileSize(*Source) != FM.FileSize(*Dest))
        return true;

    FMD5Hash SrcHash;
    FMD5Hash DstHash;

    FString SrcHashFile = GetHashFilePath(Source);
    FString DstHashFile = GetMirrorHashFilePath(Dest, DestinationRoot);

    const int64 LargeFileThreshold = 200 * 1024 * 1024; // 200 MB

    // Source hash
    if (!ReadHashFromFile(SrcHashFile, SrcHash))
    {
        if (FM.FileSize(*Source) >= LargeFileThreshold)
        {
            const FString FileName = FPaths::GetCleanFilename(Source);
            UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("Hashing large source file: %s"), *FileName);
            AsyncTask(ENamedThreads::GameThread, [this, FileName]()
                {
                    const int32 CurCount = ProcessedCount.Load();
                    const int32 Percent = (TotalOps > 0) ? (CurCount * 100) / TotalOps : 0;
                    const FString ProgressText = FString::Printf(
                        TEXT("Syncing Directories.\nFinished %d of %d   %d%%\nHash Comparing %s ..."),
                        CurCount,
                        TotalOps,
                        Percent,
                        *FileName
                    );
                    FFrameworkEditorPluginModule& module = FFrameworkEditorPluginModule::Get();
                    if (module.isCopying)
                    {
                        module.UpdateCopyUI(ProgressText);
                    }

                });
        }

        SrcHash = FMD5Hash::HashFile(*Source);
        WriteHashToFile(SrcHashFile, SrcHash);
    }

    // Dest hash
    if (!ReadHashFromFile(DstHashFile, DstHash))
    {
        if (FM.FileSize(*Dest) >= LargeFileThreshold)
        {
            const FString FileName = FPaths::GetCleanFilename(Dest);
            UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("Hashing large destination file: %s"), *FileName);
            AsyncTask(ENamedThreads::GameThread, [this, FileName]()
                {
                    const int32 CurCount = ProcessedCount.Load();
                    const int32 Percent = (TotalOps > 0) ? (CurCount * 100) / TotalOps : 0;
                    const FString ProgressText = FString::Printf(
                        TEXT("Syncing Directories.\nFinished %d of %d   %d%%\nHash Comparing %s ..."),
                        CurCount,
                        TotalOps,
                        Percent,
                        *FileName
                    );
                    FFrameworkEditorPluginModule& module = FFrameworkEditorPluginModule::Get();
                    if (module.isCopying)
                    {
                        module.UpdateCopyUI(ProgressText);
                    }

                });
        }

        DstHash = FMD5Hash::HashFile(*Dest);
        WriteHashToFile(DstHashFile, DstHash);
    }

    return SrcHash != DstHash;
}

void FContentSyncRunner::DeleteEmptyDirectories(const FString& Root)
{
    IFileManager& FM = IFileManager::Get();

    TArray<FString> Dirs;
    FM.FindFilesRecursive(Dirs, *Root, TEXT("*"), false, true);

    // Reverse so deepest directories first
    Dirs.Sort([](const FString& A, const FString& B)
        {
            return A.Len() > B.Len();
        });

    for (const FString& Dir : Dirs)
    {
        TArray<FString> Contents;
        FM.FindFilesRecursive(Contents, *Dir, TEXT("*"), true, true);

        for (const FString& File : Contents)
        {
            // Remove hash for leftover files if they are being deleted
            if (FPaths::GetExtension(File) != TEXT("hash") && !FPaths::FileExists(File))
            {
                FString HashFile = GetHashFilePath(File);
                if (FPaths::FileExists(HashFile))
                {
                    FM.Delete(*HashFile, false, true);
                }
            }
        }

        if (Contents.Num() == 0)
        {
            FM.DeleteDirectory(*Dir, false, true);
        }
    }
}

void FContentSyncRunner::PruneDestinationRoot()
{
    if (!bDeleteUnsynced)
    {
        return;
    }

    // Safety check: never delete engine or content root
    if (DestinationRoot.StartsWith(FPaths::EngineDir()) || DestinationRoot.StartsWith(FPaths::ProjectContentDir()))
    {
        UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("Attempted to delete your engine or content directory! Check your paths!"));
        return;
    }

    IFileManager& FileManager = IFileManager::Get();

    // Build allowed destination paths
    TArray<FString> AllowedPaths;
    for (const FCopyJob& Job : Jobs)
    {
        AllowedPaths.Add(FPaths::ConvertRelativePathToFull(Job.Destination));
    }

    // Find all files and directories under root
    TArray<FString> FoundPaths;
    FileManager.FindFilesRecursive(
        FoundPaths,
        *DestinationRoot,
        TEXT("*"),
        false, // Files
        true   // Directories
    );

    for (const FString& Path : FoundPaths)
    {
        bool bSafe = false;

        // Check against allowed paths
        for (const FString& Allowed : AllowedPaths)
        {
            if (Path.StartsWith(Allowed) || Allowed.StartsWith(Path))
            {
                bSafe = true;
                break;
            }
        }

        // Check against ignored delete paths
        if (!bSafe)
        {
            UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Compare deletes Path: %s"), *Path);
            for (const FString& Ignored : IgnoredDeletePaths)
            {
                UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Loop ignore list: %s"), *Ignored);
                if (Path.StartsWith(Ignored,ESearchCase::IgnoreCase))
                {
                    UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Was safe! Breaking: %s"), *Ignored);
                    bSafe = true;
                    break;
                }
            }
        }

        // Delete if not safe
        if (!bSafe)
        {
            if (FileManager.DirectoryExists(*Path))
            {
                UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("DeleteDirectory: %s"), *Path);
                FileManager.DeleteDirectory(*Path, false, true);
            }
            else
            {
                UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Delete: %s"), *Path);
                //FileManager.Delete(*Path);
            }
        }
    }
}


void FContentSyncRunner::RenameCopy()
{
    IFileManager& FileManager = IFileManager::Get();

    for (const FCopyJob& Job : RenameCopyJobs)
    {
        for (const FString& Extension : FileExtensionsToCopy)
        {
            const FString SourceFile = Job.Source + Extension;
            const FString DestFile = Job.Destination + Extension;

            if (!FileManager.FileExists(*SourceFile))
            {
                continue;
            }

            bool bShouldCopy = false;

            if (!FileManager.FileExists(*DestFile))
            {
                bShouldCopy = true;
            }
            else
            {
                const int64 SourceSize = FileManager.FileSize(*SourceFile);
                const int64 DestSize = FileManager.FileSize(*DestFile);

                if (SourceSize != DestSize)
                {
                    bShouldCopy = true;
                }
                else
                {
                    const FMD5Hash SourceHash = FMD5Hash::HashFile(*SourceFile);
                    const FMD5Hash DestHash = FMD5Hash::HashFile(*DestFile);

                    if (SourceHash != DestHash)
                    {
                        bShouldCopy = true;
                    }
                    else
                    {
                        UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("RenCopied Skipped: No changes -> %s"), *SourceFile)
                    }
                }
            }

            if (bShouldCopy)
            {
                const FString DestDir = FPaths::GetPath(DestFile);
                FileManager.MakeDirectory(*DestDir, true);

                const bool bResult = FileManager.Copy(*DestFile, *SourceFile) == COPY_OK;

                if (!bResult)
                {
                    UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("Failed to copy %s -> %s"), *SourceFile, *DestFile);
                }
                else
                {
                    UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("RenCopied %s -> %s"), *SourceFile, *DestFile)
                }
            }
        }
    }
}