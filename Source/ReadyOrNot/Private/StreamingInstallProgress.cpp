#include "StreamingInstallProgress.h"

UStreamingInstallProgress::UStreamingInstallProgress() {
    this->ProgressText = NULL;
    this->PercentageText = NULL;
    this->ETAText = NULL;
    this->ETANumbers = NULL;
    this->ProgressBar = NULL;
}

bool UStreamingInstallProgress::StaticGetIsDone() {
    return false;
}

float UStreamingInstallProgress::GetProgress() {
    return 0.0f;
}

bool UStreamingInstallProgress::GetIsDone() {
    return false;
}

float UStreamingInstallProgress::GetETA() {
    return 0.0f;
}


