#pragma once

#include "CoreMinimal.h"
#include "HAL/ThreadSafeBool.h"
#include "FrameworkEditorPlugin.h"

struct FCopyJob
{
    FString Source;
    FString Destination;
};

class FContentSyncRunner : public TSharedFromThis<FContentSyncRunner>
{
public:

    DECLARE_DELEGATE_TwoParams(FOnProgress, int32 /*Processed*/, int32 /*Total*/);
    DECLARE_DELEGATE_OneParam(FOnCompleted, bool /*bSuccess*/);

    static TSharedRef<FContentSyncRunner> Create();

    bool WriteHashToMirrorFile(const FString& DestinationFile, const FMD5Hash& Hash);

    void RunAsync(const TArray<FCopyJob>& InJobs,
        FOnProgress InProgress, 
        FOnCompleted InCompleted 
        );

    void Cancel();

    void PruneDestinationRoot();

    void RenameCopy();

    TArray<FCopyJob> RenameCopyJobs;
    TArray<FString>FileExtensionsToCopy = {
        TEXT(".uasset"),
        TEXT(".uexp"),
        TEXT(".umap"),
        TEXT(".ubulk"),
        TEXT(".ogg"),
        TEXT(".wav"),
        TEXT(".ini"),
    };
    TArray<FString> IgnoredDeletePaths;
    FString DestinationRoot;
    bool bDeleteUnsynced;
    FName ModProfileName;

private:

    struct FFileOp
    {
        FString Source;
        FString Dest;
        bool bDelete = false;
    };

    void Process();
    void BuildOperations();
    bool FilesDifferent(const FString& Source, const FString& Dest);
    void DeleteEmptyDirectories(const FString& Root);

    

private:

    TArray<FCopyJob> Jobs;
    TArray<FFileOp> Operations;
    

    FThreadSafeBool bCancelRequested = false;

    FOnProgress ProgressCallback;
    FOnCompleted CompletedCallback;

    TAtomic<int32> ProcessedCount = 0;
    int32 TotalOps = 0;
};