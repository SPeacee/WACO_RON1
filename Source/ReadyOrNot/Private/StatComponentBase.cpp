#include "StatComponentBase.h"

UStatComponentBase::UStatComponentBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StatSystem = NULL;
}

bool UStatComponentBase::IsStatValid() const {
    return false;
}


