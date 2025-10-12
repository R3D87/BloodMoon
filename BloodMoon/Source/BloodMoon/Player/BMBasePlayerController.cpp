// Copyright Epic Games, Inc. All Rights Reserved.


#include "BMBasePlayerController.h"

#include "BMBaseCharacter.h"
#include "EnhancedInputSubsystems.h"
#include "Engine/LocalPlayer.h"
#include "InputMappingContext.h"

ABMBasePlayerController::ABMBasePlayerController(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	SetGenericTeamId(FGenericTeamId(0));
}

void ABMBasePlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	// Add Input Mapping Contexts
	if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		for (UInputMappingContext* CurrentContext : DefaultMappingContexts)
		{
			Subsystem->AddMappingContext(CurrentContext, 0);
		}
	}
}

void ABMBasePlayerController::SetGenericTeamId(const FGenericTeamId& NewTeamID)
{
	if (TeamId != NewTeamID)
	{
		TeamId = NewTeamID;
	}
}


