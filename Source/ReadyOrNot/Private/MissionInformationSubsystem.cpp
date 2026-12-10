#include "MissionInformationSubsystem.h"

UMissionInformationSubsystem::UMissionInformationSubsystem() {
}

float UMissionInformationSubsystem::GetTrueNorthAngleInDegrees() const {
    return 0.0f;
}

FDateTime UMissionInformationSubsystem::GetStartingZuluTime() const {
    return FDateTime{};
}

FDateTime UMissionInformationSubsystem::GetStartingLocalTime() const {
    return FDateTime{};
}

float UMissionInformationSubsystem::GetSeaLevelOffsetInCentimeters() const {
    return 0.0f;
}

FTimespan UMissionInformationSubsystem::GetLocalTimeZoneOffset() const {
    return FTimespan{};
}

FVector2D UMissionInformationSubsystem::GetLatitudeAndLongitude() const {
    return FVector2D{};
}

FText UMissionInformationSubsystem::GetFriendlyMissionName() const {
    return FText::GetEmpty();
}

FText UMissionInformationSubsystem::GetFriendlyLocationName() const {
    return FText::GetEmpty();
}

FDateTime UMissionInformationSubsystem::GetCurrentZuluTime() const {
    return FDateTime{};
}

FDateTime UMissionInformationSubsystem::GetCurrentLocalTime() const {
    return FDateTime{};
}

FLevelDataLookupTable UMissionInformationSubsystem::GetCachedLevelData() const {
    return FLevelDataLookupTable{};
}


