#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ShaderCompilationWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UShaderCompilationWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UShaderCompilationWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnShaderCompileCountUpdated(int32 NumShaders);
    
};

