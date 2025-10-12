// Fill out your copyright notice in the Description page of Project Settings.


#include "BMPlayerState.h"

#include "AbilitySystem/BMAbilitySystemComponent.h"
#include "..\AbilitySystem\AttributeSets\BMBaseAttributeSet.h"


// Sets default valuesR
ABMPlayerState::ABMPlayerState(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{

	NetUpdateFrequency = 100.f;

	AbilitySystemComponent = CreateDefaultSubobject<UBMAbilitySystemComponent>(TEXT("AbilitySystemComponent"));
	AbilitySystemComponent->SetIsReplicated(true);
	AbilitySystemComponent->SetReplicationMode(EGameplayEffectReplicationMode::Mixed);

	AttributeSet = CreateDefaultSubobject<UBMBaseAttributeSet>(TEXT("AttributeSet"));
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void ABMPlayerState::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ABMPlayerState::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

UAbilitySystemComponent* ABMPlayerState::GetAbilitySystemComponent() const
{
	return AbilitySystemComponent;
}

