// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "AbilitySystemInterface.h"
#include "AttributeSet.h"
#include "GameplayTagAssetInterface.h"
#include "CoreMinimal.h"
#include "BMBaseCharacter.h"
#include "GameFramework/Character.h"
#include "BMBaseAICharacter.generated.h"


class UAbilitySystemComponent;
UCLASS(Abstract)
class BLOODMOON_API ABMBaseAICharacter : public ABMBaseCharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ABMBaseAICharacter();

	UFUNCTION(BlueprintCallable, Category = "GameplayTags")
	void AddGameplayTags(const FGameplayTagContainer& InGameplayTagContainer);

	

protected:

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	//UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components", meta = (AllowPrivateAccess = "true"))
	//TObjectPtr<UAbilitySystemComponent> AbilitySystemComponent;

	/** Attributes that will be added on ability system init **/
	//UPROPERTY(EditAnywhere, Category = "AbilitySystem")
	//TArray<TSubclassOf<UAttributeSet>> AttributeSets;

	UPROPERTY( EditAnywhere, Category = "AbilitySystem" )
	FGameplayTagContainer InitialGameplayTags;


	UPROPERTY( EditDefaultsOnly, BlueprintReadWrite, Category = "GameplayTags" )
	FGameplayTagContainer GameplayTags;

	virtual void InitAbilitySystem();

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	



};
