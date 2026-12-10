#pragma once
#include "CoreMinimal.h"
#include "Components/StaticMeshComponent.h"
#include "ShellRackShellComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UShellRackShellComponent : public UStaticMeshComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ShellNumber;
    
    UShellRackShellComponent(const FObjectInitializer& ObjectInitializer);

};

