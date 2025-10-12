// Copyright Epic Games, Inc. All Rights Reserved.


#include "BMBaseAIController.h"
#include "Components/StateTreeAIComponent.h"

ABMBaseAIController::ABMBaseAIController(const  FObjectInitializer& ObjectInitializer)
	:Super(ObjectInitializer)
{
	// create the StateTree AI Component
	StateTreeAI = CreateDefaultSubobject<UStateTreeAIComponent>(TEXT("StateTreeAI"));
	check(StateTreeAI);

	// ensure we start the StateTree when we possess the pawn
	bStartAILogicOnPossess = true;



	// ensure we're attached to the possessed character.
	// this is necessary for EnvQueries to work correctly
	bAttachToPawn = true;
	
}

void ABMBaseAIController::SetGenericTeamId(const FGenericTeamId& NewTeamID)
{
	Super::SetGenericTeamId(NewTeamID);
	if (TeamId != NewTeamID)
	{
		TeamId= NewTeamID;
	}
}

FGenericTeamId ABMBaseAIController::GetGenericTeamId() const
{
	return TeamId;
}

void ABMBaseAIController::BeginPlay()
{
	Super::BeginPlay();

}

void ABMBaseAIController::OnPossess(APawn* InPawn)
{
	SetGenericTeamId(FGenericTeamId(TeamIdOfAI));
	UE_LOG(LogTemp, Warning, TEXT("OnPossess::ID: %d || Controller::Name: %s"),(int)GetGenericTeamId(), *GetActorLabel());
	Super::OnPossess(InPawn);

	


}
