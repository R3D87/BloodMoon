// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once
#include "GenericTeamAgentInterface.h"
#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "BMBasePlayerController.generated.h"

class UInputMappingContext;

/**
 *  Basic PlayerController class for a third person game
 *  Manages input mappings
 */
UCLASS(abstract)
class ABMBasePlayerController : public APlayerController, public IGenericTeamAgentInterface
{
	GENERATED_BODY()

public:
	ABMBasePlayerController(const  FObjectInitializer& ObjectInitializer);

	
protected:

	/** Input Mapping Contexts */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category ="Input", meta = (AllowPrivateAccess = "true"))
	TArray<UInputMappingContext*> DefaultMappingContexts;

	/** Input mapping context setup */
	virtual void SetupInputComponent() override;

	// == IGenericTeamAgentInterface ==
	virtual void SetGenericTeamId(const FGenericTeamId& TeamID) override ;
	
	/** Retrieve team identifier in form of FGenericTeamId */
	virtual FGenericTeamId GetGenericTeamId() const override { return TeamId; } ;
	// == IGenericTeamAgentInterface ==
private:
	FGenericTeamId TeamId;
};
