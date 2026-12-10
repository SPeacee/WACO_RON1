#pragma once
#include "CoreMinimal.h"
#include "DataProviders/AIDataProvider.h"
#include "DataProviders/AIDataProvider.h"
#include "EnvironmentQuery/Tests/EnvQueryTest_Pathfinding.h"
#include "EnvQueryTest_GasPath.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UEnvQueryTest_GasPath : public UEnvQueryTest_Pathfinding {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIDataProviderBoolValue CalculatePathLengthToAllContexts;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIDataProviderFloatValue SafePointsBufferDistance;
    
    UEnvQueryTest_GasPath();

};

