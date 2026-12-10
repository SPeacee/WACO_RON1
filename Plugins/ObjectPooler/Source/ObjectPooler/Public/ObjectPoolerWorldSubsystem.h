#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "ObjectPoolerWorldSubsystem.generated.h"

class UObjectPoolBase;

UCLASS(Blueprintable)
class OBJECTPOOLER_API UObjectPoolerWorldSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnObjectPoolsInitialized);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnObjectPoolsInitialized OnObjectPoolsInitialized;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObjectPoolBase*> ObjectPools;
    
    UObjectPoolerWorldSubsystem();

    UFUNCTION(BlueprintCallable)
    void InitializeObjectPools();
    
    UFUNCTION(BlueprintCallable)
    void DestroyObjectPools();
    
};

