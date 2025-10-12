// Fill out your copyright notice in the Description page of Project Settings.


#include "BMBaseCharacter.h"


// Sets default values
ABMBaseCharacter::ABMBaseCharacter()
{
	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void ABMBaseCharacter::BeginPlay()
{
	Super::BeginPlay();
}

// Called every frame
void ABMBaseCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ABMBaseCharacter::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);

	if (IGenericTeamAgentInterface* ControllerAsTeamProvider = Cast<IGenericTeamAgentInterface>(NewController))
	{
		TeamId = ControllerAsTeamProvider->GetGenericTeamId();
		UE_LOG(LogTemp, Warning, TEXT("PossessedBy::ID: %d || Pawn::Name: %s"),(int)ControllerAsTeamProvider->GetGenericTeamId(), *GetActorLabel());
	}
	
}

void ABMBaseCharacter::SetGenericTeamId(const FGenericTeamId& NewTeamId)
{
	if (TeamId != NewTeamId)
	{
		TeamId = NewTeamId;
	}
}

UAbilitySystemComponent* ABMBaseCharacter::GetAbilitySystemComponent() const
{
	return AbilitySystemComponent;
}




