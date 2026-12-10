#include "StatFunctionLibrary.h"

UStatFunctionLibrary::UStatFunctionLibrary() {
}

UStatSubsystem* UStatFunctionLibrary::GetStatSubsystem() {
    return NULL;
}

float UStatFunctionLibrary::GetStatPercentage(int64 StatValue) {
    return 0.0f;
}


