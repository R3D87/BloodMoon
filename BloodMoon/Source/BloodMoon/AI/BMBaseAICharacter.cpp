// Fill out your copyright notice in the Description page of Project Settings.
#include "BMBaseAICharacter.h"
#include "GameplayEffectTypes.h"
#include "AbilitySystemInterface.h"
#include "AttributeSet.h"
#include "AbilitySystemComponent.h"
#include "AbilitySystem/BMAbilitySystemComponent.h"
#include "..\AbilitySystem\AttributeSets\BMBaseAttributeSet.h"


// Sets default values
ABMBaseAICharacter::ABMBaseAICharacter()
{
	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	AbilitySystemComponent = CreateDefaultSubobject<UBMAbilitySystemComponent>(TEXT("AbilitySystemComponent"));
	AbilitySystemComponent->SetIsReplicated(true);
	AbilitySystemComponent->SetReplicationMode(EGameplayEffectReplicationMode::Minimal);

	AttributeSet = CreateDefaultSubobject<UBMBaseAttributeSet>(TEXT("AttributeSet"));

	
}

void ABMBaseAICharacter::AddGameplayTags(const FGameplayTagContainer& InGameplayTagContainer)
{
	GameplayTags.AppendTags(InGameplayTagContainer);
}

// Called when the game starts or when spawned
void ABMBaseAICharacter::BeginPlay()
{
	Super::BeginPlay();
	
	AbilitySystemComponent->InitAbilityActorInfo(this,this);

	InitAbilitySystem();
	/*FGenericTeamId::SetAttitudeSolver([](FGenericTeamId teamA, FGenericTeamId teamB)
	{
		if(teamA == 0 || teamB == 0)
		{
			return ETeamAttitude::Neutral;
		}
		return teamA != teamB ? ETeamAttitude::Hostile : ETeamAttitude::Friendly;
	});*/
}

void ABMBaseAICharacter::InitAbilitySystem()
{
	/*for(const TSubclassOf<UAttributeSet>& Set : AttributeSets)
	{
		if(Set)
		{
			AbilitySystemComponent->InitStats(Set, nullptr);
		}
	}*/

}

// Called every frame
void ABMBaseAICharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// Called to bind functionality to input
void ABMBaseAICharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}



