// Fill out your copyright notice in the Description page of Project Settings.

#include "MyActor.h"

// Sets default values
AMyActor::AMyActor() :
	Start({ 0, 0 }),
	EventCount(0),
	TotalDist(0.f),
	RepeatCount(0)
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

void AMyActor::BeginPlay()
{
	Super::BeginPlay();

	GetWorld()->GetTimerManager().SetTimer(
		TimerHandle,
		this,
		&AMyActor::Move,
		1.0f,
		true
	);
}

void AMyActor::Tick(float DeltaTime)
{
}

float AMyActor::Distance(FVector2D a, FVector2D b)
{
	float dx = b.X - a.X;
	float dy = b.Y - a.Y;
	return FMath::Sqrt(dx * dx + dy * dy);
}

void AMyActor::Move()
{
	RepeatCount++;

	if (RepeatCount > 10)
	{
		GetWorld()->GetTimerManager().ClearTimer(TimerHandle);
		UE_LOG(LogTemp, Warning, TEXT("TotalMoveDistance: %f, OccurEventCount: %d"), TotalDist, EventCount);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("Repeat %d"), RepeatCount);

		FVector2D prevPos = Start;

		// 현 위치에서 X, Y 좌표를 랜덤하게 0 또는 1만큼 증가
		Start.X += Step();
		Start.Y += Step();
		UE_LOG(LogTemp, Warning, TEXT("Current Position X: %f, Y: %f"), Start.X, Start.Y);

		// 이동 거리 계산
		float dis = Distance(prevPos, Start);
		TotalDist += dis;
		UE_LOG(LogTemp, Warning, TEXT("Move Distance: %f"), dis);

		// Event 생성 (내부적으로 50% 확률로 EventCount 증가)
		EventCount += CreateEvent();
	}
}

int32 AMyActor::Step()
{
	return FMath::RandRange(0, 1);
}

int32 AMyActor::CreateEvent()
{
	if (FMath::RandBool()) // 50% 확률
	{
		OccurEvent();
		return 1;
	}
	else
	{
		return 0;
	}
}

void AMyActor::OccurEvent()
{
	UE_LOG(LogTemp, Warning, TEXT("Event Occured"));
}