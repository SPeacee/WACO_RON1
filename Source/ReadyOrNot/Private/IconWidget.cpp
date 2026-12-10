#include "IconWidget.h"

UIconWidget::UIconWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->MainImage = NULL;
    this->ParentComponent = NULL;
}

FString UIconWidget::GetAttachedObjectName() const {
    return TEXT("");
}

UTexture2D* UIconWidget::GetAttachedObjectIcon() const {
    return NULL;
}


