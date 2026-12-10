#include "DoorData.h"

FDoorData::FDoorData() {
    this->DoorMaxOpenClose = 0.00f;
    this->bIsDestructible = false;
    this->bCanMirrorUnderDoor = false;
    this->bCanBreakOffWithKick = false;
    this->bCanBreakOffOneWayDoorWithKick = false;
    this->bLockable = false;
    this->Archetype = EDoorArchetype::Standard;
    this->bCustomLockpickLocation = false;
    this->bCustomDoorPeekLocation = false;
    this->bDoorHandleFront = false;
    this->bDoorHandleBack = false;
    this->NumSuccessfulKicksToBreakDown = 0;
    this->DoorKickSuccessChance = 0.00f;
    this->C2ExplosionEvent = NULL;
    this->OpenSound = NULL;
    this->CloseSound = NULL;
    this->PushOpenSound = NULL;
    this->PushCloseSound = NULL;
    this->ManipulateSound = NULL;
    this->BashSound = NULL;
    this->LockedSound = NULL;
    this->RamSound = NULL;
    this->KickSuccessSound = NULL;
    this->KickFailSound = NULL;
    this->AlarmSound = NULL;
    this->KeycardSound = NULL;
    this->KeycardDenySound = NULL;
}

