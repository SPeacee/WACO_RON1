#include "SteamStat.h"

FSteamStat::FSteamStat() {
    this->StatType = ESteamStatType::STAT_INT;
    this->IntegerValue = 0;
    this->FloatValue = 0.00f;
}

