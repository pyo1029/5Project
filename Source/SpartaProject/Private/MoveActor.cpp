#include "MoveActor.h"

AMoveActor::AMoveActor()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComp"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	PrimaryActorTick.bCanEverTick = true;

	MoveSpeed = FVector(200.0f, 0.0f, 0.0f);
	MaxRange = 500.0f;

	DistanceMoved = 0.0f;
}

void AMoveActor::BeginPlay()
{
	Super::BeginPlay();
	StartLocation = GetActorLocation();
	
}
void AMoveActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector CurrentLocation = GetActorLocation();
	CurrentLocation += (MoveSpeed * DeltaTime);
	SetActorLocation(CurrentLocation);

	DistanceMoved = FVector::Dist(StartLocation, CurrentLocation);

	if (DistanceMoved >= MaxRange)
	{
		MoveSpeed = MoveSpeed * -1.0f;

		FVector MoveDirection = MoveSpeed.GetSafeNormal();
		StartLocation = StartLocation + (MoveDirection * -MaxRange);
	}
}

