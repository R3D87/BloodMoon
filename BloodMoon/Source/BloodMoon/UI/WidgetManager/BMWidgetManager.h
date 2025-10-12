// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"

#include "AbilitySystem/AttributeSets/BMBaseAttributeSet.h"
#include "UObject/Object.h"
#include "BMWidgetManager.generated.h"

/**
 * 
 */
UCLASS()
class BLOODMOON_API UBMWidgetManager : public UObject
{
	GENERATED_BODY()

protected:

	UPROPERTY(BlueprintReadOnly,Category="WidgetManager")
	TObjectPtr<APlayerController> PlayerController;

	UPROPERTY(BlueprintReadOnly,Category="WidgetManager")
	TObjectPtr<APlayerState> PlayerState;

	UPROPERTY(BlueprintReadOnly,Category="WidgetManager")
	TObjectPtr<UAbilitySystemComponent> AbilitySystemComponent;

	UPROPERTY(BlueprintReadOnly,Category="WidgetManager")
	TObjectPtr<UAttributeSet> AttributeSet;
	
};
