// Fill out your copyright notice in the Description page of Project Settings.


#include "BMBaseAttributeSet.h"
#include "Net/UnrealNetwork.h"


UBMBaseAttributeSet::UBMBaseAttributeSet(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
	,Health(100.f)
	,MaxHealth(100.f)
	,Mana(100.f)
	,MaxMana(150.f)
	,Stamina(100.f)
	,MaxStamina(150.f)
	,Stress(100.f)
	,MaxStress(0.f)
	,Sleep(150.f)
	,MaxSleep(150.f)
{}

void UBMBaseAttributeSet::OnRep_Health(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,Health,OldValue);
}

void UBMBaseAttributeSet::OnRep_MaxHealth(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,MaxHealth,OldValue);
}

void UBMBaseAttributeSet::OnRep_Mana(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,Mana,OldValue);
}

void UBMBaseAttributeSet::OnRep_MaxMana(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,MaxMana,OldValue);
}

void UBMBaseAttributeSet::OnRep_Stamina(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,Stamina,OldValue);
}

void UBMBaseAttributeSet::OnRep_MaxStamina(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,MaxStamina,OldValue);
}

void UBMBaseAttributeSet::OnRep_Stress(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,Stress,OldValue);
}

void UBMBaseAttributeSet::OnRep_MaxStress(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,MaxStress,OldValue);
}

void UBMBaseAttributeSet::OnRep_Sleep(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,Sleep,OldValue);
}

void UBMBaseAttributeSet::OnRep_MaxSleep(const FGameplayAttributeData& OldValue) const
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UBMBaseAttributeSet,MaxSleep,OldValue);
}

void UBMBaseAttributeSet::PostAttributeChange(const FGameplayAttribute& Attribute, float OldValue, float NewValue)
{
	Super::PostAttributeChange(Attribute, OldValue, NewValue);

	 if(Attribute == GetHealthAttribute())
	 {
	 	NewValue = FMath::Clamp<float>(NewValue, 0.f, MaxHealth.GetCurrentValue());
	 }
	if(Attribute == GetManaAttribute())
	{
		NewValue = FMath::Clamp<float>(NewValue, 0.f, MaxMana.GetCurrentValue());
	}
	if(Attribute == GetStaminaAttribute())
	{
		NewValue = FMath::Clamp<float>(NewValue, 0.f, MaxStamina.GetCurrentValue());
	}
	if(Attribute == GetStressAttribute())
	{
		NewValue = FMath::Clamp<float>(NewValue, 0.f, MaxStress.GetCurrentValue());
	}
	if(Attribute == GetSleepAttribute())
	{
		NewValue = FMath::Clamp<float>(NewValue, 0.f, MaxSleep.GetCurrentValue());
	}
	
}


void UBMBaseAttributeSet::GetLifetimeReplicatedProps( TArray<FLifetimeProperty>& OutLifetimeProps ) const
{
	Super::GetLifetimeReplicatedProps( OutLifetimeProps );
	
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, Health, COND_None, REPNOTIFY_OnChanged );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, MaxHealth, COND_None, REPNOTIFY_Always );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, Mana, COND_None, REPNOTIFY_OnChanged );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, MaxMana, COND_None, REPNOTIFY_Always );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, Stamina, COND_None, REPNOTIFY_OnChanged );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, MaxStamina, COND_None, REPNOTIFY_Always );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, Sleep, COND_None, REPNOTIFY_OnChanged );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, MaxSleep, COND_None, REPNOTIFY_Always );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, Stress, COND_None, REPNOTIFY_OnChanged );
	DOREPLIFETIME_CONDITION_NOTIFY( UBMBaseAttributeSet, MaxStress, COND_None, REPNOTIFY_Always );


}

