// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "BMBaseUserWidget.generated.h"

/**
 * 
 */
UCLASS()
class BLOODMOON_API UBMBaseUserWidget : public UUserWidget
{
	GENERATED_BODY()

public:

	UFUNCTION(BlueprintCallable)
	void SetWidgetManager(UObject* inWidgetManager);

	UPROPERTY(BlueprintReadOnly)
	TObjectPtr<UObject> WidgetManager;

protected:
	UFUNCTION(BlueprintImplementableEvent)
	void WidgetManagerSet();
	
};
