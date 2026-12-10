#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "EGameVersionRestriction.h"
#include "ETeamType.h"
#include "Templates/SubclassOf.h"
#include "SkinComponent.generated.h"

class AActor;
class USkeletalMesh;
class USkeletalMeshComponent;
class USkinComponent;
class USkinnedAsset;
class UStaticMesh;
class UStaticMeshComponent;
class UTexture2D;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API USkinComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> Icon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequiresDLC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameVersionRestriction Dlc;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bResetsToFactorySkin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType LockedToTeam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> LockedToBlueprint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<USkinnedAsset*, USkeletalMesh*> SkeletalMeshSkinMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<USkeletalMeshComponent*, USkeletalMesh*> PreAppliedSkeletalMeshMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UStaticMesh*, UStaticMesh*> StaticMeshSkinMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UStaticMeshComponent*, UStaticMesh*> PreAppliedStaticMeshMap;
    
    USkinComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ResetSkin();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFactorySkin();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasDLCUnlocked();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UTexture2D* GetClassDefaultIcon(TSubclassOf<USkinComponent> SkinComponent);
    
};

