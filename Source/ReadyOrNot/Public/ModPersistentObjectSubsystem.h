#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "ModPersistentObjectSubsystem.generated.h"

class UObject;

UCLASS(Blueprintable)
class READYORNOT_API UModPersistentObjectSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UObject*> PersistentModObjects;
    
    UModPersistentObjectSubsystem();

    UFUNCTION(BlueprintCallable)
    static void RemovePersistentObject(UObject* InObject);
    
    UFUNCTION(BlueprintCallable)
    static UObject* GetPersistentObject(UClass* InClass);
    
    UFUNCTION(BlueprintCallable)
    static void GetAllPersistentObjects(TArray<UObject*>& OutModObjects);
    
    UFUNCTION(BlueprintCallable)
    static UObject* CreatePersistentObject(UClass* InClass);
    
};

