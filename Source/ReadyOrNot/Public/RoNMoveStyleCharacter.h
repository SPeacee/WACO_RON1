#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "RoNMoveStyleCharacter.generated.h"

class UCameraComponent;
class URoNMoveStyleComponent;
class USpringArmComponent;

UCLASS(Blueprintable)
class ARoNMoveStyleCharacter : public ACharacter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpringArmComponent* CameraBoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCameraComponent* FollowCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URoNMoveStyleComponent* MoveStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BaseTurnRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BaseLookUpRate;
    
    ARoNMoveStyleCharacter(const FObjectInitializer& ObjectInitializer);

};

