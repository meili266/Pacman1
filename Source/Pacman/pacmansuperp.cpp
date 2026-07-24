// Fill out your copyright notice in the Description page of Project Settings.


#include "pacmansuperp.h"

// Copyright Epic Games, Inc. All Rights Reserved.

#include "PacmanGameMode.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/World.h"

Apacmansuperp::Apacmansuperp()
{
	// Hacerlo más grande que un pellet normal
	SetActorScale3D(FVector(0.6f, 0.6f, 0.6f));

	// Más puntos
	Points = 50;
	PowerUpDuration = 8.0f;

	// Cambiar color (usando material o color base)
	// Nota: En C++ puro necesitarías crear un material dinámico
	// Por ahora usaremos la escala para diferenciarlos
}

void Apacmansuperp::BeginPlay()
{
	Super::BeginPlay();
}

void Apacmansuperp::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void Apacmansuperp::OnEaten()
{
	//if (GameMode)
	//{
	//	// Añadir puntos al GameMode
	//	GameMode->AddScore(Points);

	//	// Activar power up
	//	GameMode->ActivatePowerUp(PowerUpDuration);

	//	// Notificar al GameMode que se comió un super pellet
	//	GameMode->OnSuperPelletEaten();

	//	UE_LOG(LogTemp, Warning, TEXT("Super Pellet comido! +%d puntos, Power Up activado por %f segundos"), Points, PowerUpDuration);
	//}

	// Destruir el super pellet
	Destroy();
}

Apacmansuperp* Apacmansuperp::CreateSuperPellet(UWorld* World, FVector Location, float Duration)
{
	if (!World) return nullptr;

	FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = nullptr;
	SpawnParams.Instigator = nullptr;

	Apacmansuperp* NewSuperPellet = World->SpawnActor<Apacmansuperp>(Apacmansuperp::StaticClass(), Location, FRotator::ZeroRotator, SpawnParams);

	if (NewSuperPellet)
	{
		NewSuperPellet->PowerUpDuration = Duration;
	}

	return NewSuperPellet;
}