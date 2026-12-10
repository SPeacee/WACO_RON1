#include "SavedCustomization.h"

FSavedCustomization::FSavedCustomization() {
    this->Character = NULL;
    this->Voice = NULL;
    this->Helmet = NULL;
    this->Shirt = NULL;
    this->Pants = NULL;
    this->Shoes = NULL;
    this->Eyewear = NULL;
    this->Belt = NULL;
    this->Gloves = NULL;
    this->Watch = NULL;
    this->Tattoo = NULL;
    this->PrimarySkin = NULL;
    this->SecondarySkin = NULL;
    this->ArmorSkin = NULL;
    this->HelmetSkin = NULL;
    this->HelmetMountSkin = NULL;
    this->FacewearSkin = NULL;
    this->Flags = ESavedCustomizationFlags::None;
}

