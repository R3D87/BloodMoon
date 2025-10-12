// Fill out your copyright notice in the Description page of Project Settings.


#include "BMInputConfigDataAsset.h"

TObjectPtr<UInputAction> UBMInputConfigDataAsset::FindNativeInputActionByTag(const FGameplayTag& InInputTag) const
{
	for(const FBloodMoonInputActionConfig& InputActionConfig : NativeInputActions)
	{
		if( InputActionConfig.InputTag == InInputTag &&  InputActionConfig.InputAction)
		{
			return InputActionConfig.InputAction;
		}
	}
	return nullptr;
}
