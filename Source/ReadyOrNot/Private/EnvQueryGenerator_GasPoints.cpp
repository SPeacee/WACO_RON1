#include "EnvQueryGenerator_GasPoints.h"
#include "EnvironmentQuery/Contexts/EnvQueryContext_Querier.h"

UEnvQueryGenerator_GasPoints::UEnvQueryGenerator_GasPoints() {
    this->GenerateAround = UEnvQueryContext_Querier::StaticClass();
    this->NavigationFilter = NULL;
}


