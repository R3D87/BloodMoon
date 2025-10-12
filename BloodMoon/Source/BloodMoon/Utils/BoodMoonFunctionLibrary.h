// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "BoodMoonFunctionLibrary.generated.h"

/**
 * 
 */
UCLASS()
class BLOODMOON_API UBoodMoonFunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	UFUNCTION(BlueprintCallable,Category = Math)
	static TArray<float>SortDescendingArray(TArray<float> TargetArray)
	{
		if(!TargetArray.IsEmpty())
		{
			TargetArray.Sort();
			for (int32 Item : TargetArray)
			{
				UE_LOG(LogTemp, Warning, TEXT("%d"), Item);
			}
			return TargetArray;
		}
		return TArray<float>{0};
	}
	
	UFUNCTION(BlueprintCallable,Category = Math)
	static TArray<float>SortAscendingArray(TArray<float> TargetArray)
	{
		if(!TargetArray.IsEmpty())
		{
			TargetArray.Sort([](const float& A, const float& B)
			{
				return A > B;
			});
			
			for (int32 Item : TargetArray)
			{
				UE_LOG(LogTemp, Warning, TEXT("%d"), Item);
			}
			return TargetArray;
		}
		return TArray<float>{0};
	}

	UFUNCTION(BlueprintCallable, Category=Math)
	static TArray<AActor*>SortActorsByDistance(AActor* TargetActor, const TArray<AActor*>& Actors)
	{
		TArray<AActor*> SortedActors = Actors;

		if(!TargetActor)
		{
			return SortedActors;	
		}

		SortedActors.Sort([TargetActor](const AActor& A, const AActor& B)
		{
			const float DistA = FVector::Dist(TargetActor->GetActorLocation(), A.GetActorLocation());
			const float DistB = FVector::Dist(TargetActor->GetActorLocation(), B.GetActorLocation());

			return DistA < DistB;
		});

		return SortedActors;

		

		
		
		
	}
		
	
};
