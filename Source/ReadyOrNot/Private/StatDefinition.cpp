#include "StatDefinition.h"

FStatDefinition::FStatDefinition() {
    this->StatType = ERONStatType::Value;
    this->DebugNumericValue = 0;
    this->IsTime = false;
}

