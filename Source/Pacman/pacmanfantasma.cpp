// Fill out your copyright notice in the Description page of Project Settings.
#include "pacmanfantasma.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/World.h"
#include "Engine/CollisionProfile.h"

Apacmanfantasma::Apacmanfantasma()
{
	PrimaryActorTick.bCanEverTick = true;

	GhostMesh =CreateDefaultSubobject<UStaticMeshComponent>(TEXT("GhostMesh"));

	RootComponent = GhostMesh;

	static ConstructorHelpers::FObjectFinder<UStaticMesh>CubeMesh(TEXT("StaticMesh'/Game/StarterContent/Meshese/SM_Enemy_Default.SM_Enemy_Default'"));
	if (CubeMesh.Succeeded())
	{
		GhostMesh->SetStaticMesh(CubeMesh.Object);
	}

	GhostMesh->SetCollisionProfileName(TEXT("BlockAll"));
	GhostMesh->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));

	GhostScale =FVector(1.5f,1.5f,0.5f);
	SetActorScale3D(GhostScale);
	MoveSpeed =100.0f;

	CurrentDirection =FVector(1.0f,0.0f,0.0f);
}
void Apacmanfantasma::BeginPlay()
{
	Super::BeginPlay();

	SetActorScale3D(GhostScale);
}
void Apacmanfantasma::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	MoveGhost(DeltaTime);
}
void Apacmanfantasma::MoveGhost(float DeltaTime)
{
	if (CurrentDirection.IsNearlyZero())
	{
		return;
	}

	FVector Movement =CurrentDirection *MoveSpeed *DeltaTime;

	AddActorWorldOffset(Movement,true);
}
void Apacmanfantasma::SetMovementDirection(
	FVector NewDirection
)
{
	if (!NewDirection.IsNearlyZero())
	{
		NewDirection.Normalize();

		CurrentDirection =
			NewDirection;
	}
}