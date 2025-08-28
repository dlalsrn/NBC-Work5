// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h"

UCLASS()
class AMyActor : public AActor
{
	GENERATED_BODY()
	
private:
	FVector2D Start;
	int32 EventCount;
	float TotalDist;
	int RepeatCount;
	FTimerHandle TimerHandle;

public:	
	// Sets default values for this actor's properties
	AMyActor();
	void BeginPlay();
	void Tick(float DeltaTime);
	float Distance(FVector2D a, FVector2D b);
	void Move();
	int32 Step();
	int32 CreateEvent();
	void OccurEvent();
};
