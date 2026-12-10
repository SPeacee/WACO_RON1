#pragma once
#include "CoreMinimal.h"
#include "ELevelGrade.h"
#include "ProgressionRequirement.h"
#include "LevelCompleteRequirement.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class READYORNOT_API ULevelCompleteRequirement : public UProgressionRequirement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RequiredLevel;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    ELevelGrade RequiredGrade;
    
    ULevelCompleteRequirement();

protected:
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetLevelOptions() const;
    
};

