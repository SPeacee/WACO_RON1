#include "PlatformPoolSettings.h"

FPlatformPoolSettings::FPlatformPoolSettings() {
    this->PoolSize = 0;
    this->ActorMaxLifetime = 0.00f;
    this->ReuseSetting = EObjectPoolReuseSetting::Reuse;
    this->bReturnToPoolAfterPhysicsHit = false;
}

