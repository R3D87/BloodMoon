// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "AbilitySystemInterface.h"
#include "AttributeSet.h"
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Engine/DataAsset.h"
#include "AbilitySet.generated.h"

/**
 * 
 */
USTRUCT()
struct FPlayerAbilityBindInfo
{
	GENERATED_USTRUCT_BODY()

	//UPROPERTY( EditAnywhere, Category = "BindInfo" )
	//EPlayerAbilityInputBinds Command;

	//UPROPERTY( EditAnywhere, Category = "BindInfo" )
	//TSubclassOf<UGameplayAbility> GameplayAbilityClass;

	UPROPERTY( EditAnywhere, Category = "BindInfo" )
	int32 GameplayAbilityLevel;

	FPlayerAbilityBindInfo()
		: //Command(EPlayerAbilityInputBinds::Jump)
		GameplayAbilityLevel(0)
	{}
};

UCLASS()
class BLOODMOON_API UAbilitySet : public UDataAsset
{
	GENERATED_BODY()

protected:
	UPROPERTY( EditAnywhere, Category = "AbilitySet" )
	TArray<FPlayerAbilityBindInfo> Abilities;

	UPROPERTY( EditAnywhere, Category = "AbilitySet" )
	TSet<TSubclassOf<UGameplayAbility>> NonInputAbilities;

	/** Abilities that will be given and activated immediately */
	UPROPERTY( EditAnywhere, Category = "AbilitySet" )
	TArray<TSubclassOf<UGameplayAbility>> PassiveAbilities;

public:
	void GiveAbilities( UAbilitySystemComponent* AbilitySystemComponent ) const;
};
