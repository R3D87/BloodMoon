// Fill out your copyright notice in the Description page of Project Settings.


#include "BMBaseUserWidget.h"

void UBMBaseUserWidget::SetWidgetManager(UObject* inWidgetManager)
{
	WidgetManager = inWidgetManager;
	WidgetManagerSet();
}
