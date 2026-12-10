#include "FreeMode.h"

AFreeMode::AFreeMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRunWarmup = false;
    this->RespawnTime = 5.00f;
}


