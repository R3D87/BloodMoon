// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "AttributeSet.h"
#include "AbilitySystemComponent.h"
#include "BMBaseAttributeSet.generated.h"

/**
 * 
 */
UCLASS()
class  BLOODMOON_API UBMBaseAttributeSet final : public UAttributeSet
{
	GENERATED_BODY()

	UBMBaseAttributeSet(const FObjectInitializer& ObjectInitializer);
	
	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_Health, Category = "BMBaseAttribute")			// You can't make a GameplayEffect modify Health Directly (go through)
	FGameplayAttributeData	Health;

	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_MaxHealth, Category = "BMBaseAttribute")			// You can't make a GameplayEffect modify Health Directly (go through)
	FGameplayAttributeData MaxHealth;
	
	UPROPERTY(EditAnywhere,  ReplicatedUsing = OnRep_Mana, Category = "BMBaseAttribute")
	mutable FGameplayAttributeData	Mana;

	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_MaxMana,  Category = "BMBaseAttribute")
	FGameplayAttributeData	MaxMana;

	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_Stamina, Category = "BMBaseAttribute")
	FGameplayAttributeData	Stamina;

	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_MaxStamina, Category = "BMBaseAttribute")
	FGameplayAttributeData	MaxStamina;
	
	UPROPERTY(EditAnywhere,  ReplicatedUsing = OnRep_Stress, Category = "BMBaseAttribute")
	mutable FGameplayAttributeData	Stress;

	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_MaxStress,  Category = "BMBaseAttribute")
	FGameplayAttributeData	MaxStress;

	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_Sleep,Category = "BMBaseAttribute")
	FGameplayAttributeData	Sleep;

	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_MaxSleep, Category = "BMBaseAttribute")
	FGameplayAttributeData	MaxSleep;

	UFUNCTION()
	void OnRep_Health(const FGameplayAttributeData& OldValue) const;
	
	UFUNCTION()
	void OnRep_MaxHealth(const FGameplayAttributeData& OldValue) const;

	UFUNCTION()
	void OnRep_Mana(const FGameplayAttributeData& OldValue) const;

	UFUNCTION()
	void OnRep_MaxMana(const FGameplayAttributeData& OldValue) const;

	UFUNCTION()
	void OnRep_Stamina(const FGameplayAttributeData& OldValue) const;

	UFUNCTION()
	void OnRep_MaxStamina(const FGameplayAttributeData& OldValue) const;

	UFUNCTION()
	void OnRep_Stress(const FGameplayAttributeData& OldValue) const;
	
	UFUNCTION()
	void OnRep_MaxStress(const FGameplayAttributeData& OldValue) const;

	UFUNCTION()
	void OnRep_Sleep(const FGameplayAttributeData& OldValue) const;

	UFUNCTION()
	void OnRep_MaxSleep(const FGameplayAttributeData& OldValue) const;

	virtual void PostAttributeChange(const FGameplayAttribute& Attribute, float OldValue, float NewValue) override;

	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, Health)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, MaxHealth)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, Mana)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, MaxMana)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, Stamina)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, MaxStamina)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, Stress)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, MaxStress)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, Sleep)
	ATTRIBUTE_ACCESSORS_BASIC(UBMBaseAttributeSet, MaxSleep)
};
