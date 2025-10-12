// Fill out your copyright notice in the Description page of Project Settings.
#include "BMGameState.h"
#include "GenericTeamAgentInterface.h"


ETeamAttitude::Type ChooseAttitudeBetweenTeams(FGenericTeamId teamA, FGenericTeamId teamB)
{
	if(teamA == 0 || teamB == 0)
	{
		return ETeamAttitude::Neutral;
	}
	return teamA != teamB ? ETeamAttitude::Hostile : ETeamAttitude::Friendly;
}



void ABMGameState::BeginPlay()
{
	Super::BeginPlay();
	
	FGenericTeamId::SetAttitudeSolver(&ChooseAttitudeBetweenTeams);
	
/*	FGenericTeamId::SetAttitudeSolver([](FGenericTeamId teamA, FGenericTeamId teamB)
	{
		if(teamA == 0 || teamB == 0)
		{
			return ETeamAttitude::Neutral;
		}
		return teamA != teamB ? ETeamAttitude::Hostile : ETeamAttitude::Friendly;
	});
*/
}


