// Copyright Epic Games, Inc. All Rights Reserved.

#include "PacmanGameMode.h"
#include "PacmanPawn.h"
#include "pacmanfantasma.h"
#include "pacmanpuntos.h"
#include "pacmansuperp.h"
#include "pacmanobstaculo.h"
#include "Engine/World.h"
#include "GameFramework/PlayerController.h"
#include "Kismet/GameplayStatics.h"
#include "TimerManager.h"
APacmanGameMode::APacmanGameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = APacmanPawn::StaticClass();

}
void APacmanGameMode::BeginPlay()
{
	Super::BeginPlay();
	// Get all actors of the specified classes in the world
	CrearLaberinto();
	CrearPuntos();
	CrearFantasmas();
	Fantasma = GetWorld()->SpawnActor<Apacmanfantasma>(Apacmanfantasma::StaticClass());
	Punto = GetWorld()->SpawnActor<Apacmanpuntos>(Apacmanpuntos::StaticClass());
	SuperP = GetWorld()->SpawnActor<Apacmansuperp>(Apacmansuperp::StaticClass());
	Obstaculo = GetWorld()->SpawnActor<Apacmanobstaculo>(Apacmanobstaculo::StaticClass());
}
void APacmanGameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	// Check if all pellets and super pellets are eaten
	
}
void APacmanGameMode::CrearParedVertical(float X,float Y,float Z,float Ancho)
{
	Apacmanobstaculo::CreateWall(GetWorld(),FVector(X, Y, Z),FRotator::ZeroRotator,Ancho,100.0f,100.0f);
}
void APacmanGameMode::CrearParedHorizontal(float X,float Y,float Z,float Alto)
{
	Apacmanobstaculo::CreateWall(GetWorld(),FVector(X, Y, Z),FRotator::ZeroRotator,100.0f,100.0f,Alto);
}

void APacmanGameMode::CrearLaberinto()
{
	// =========================================
	// PAREDES EXTERIORES
	// =========================================

	// Derecha
	CrearParedVertical(120.0f,1900.0f,190.0f,4000.0f);

	//izquierda
	CrearParedVertical(120.0f,-1900.0f,190.0f,4000.0f);

	// Superior
	CrearParedHorizontal(2050.0f,120.0f,190.0f,4000.0f);
	
	// Inferior
	CrearParedHorizontal(-1940.0f,120.0f,190.0f,4000.0f);

	// =========================================
	// PARTE abajo y arriba DEL LABERINTO lado izquierdo
	// =========================================
	// Pared vertical inferior izquierda
	CrearParedVertical(-1100.0f,1690.0f,190.0f,1200.0f);

	// Pared vertical superior derecha
	CrearParedVertical(1200.0f,1690.0f,190.0f,1200.0f);


	// Pared horizontal derecha inferior
	CrearParedHorizontal(-1700.0f,850.0f,190.0f,1200.0f);
	// Pared horizontal derecha inferior
	CrearParedHorizontal(-1420.0f, 950.0f, 190.0f, 1400.0f);
	CrearParedHorizontal(-1200.0f, 750.0f, 190.0f, 1000.0f);

	// Pared horizontal izquierda superior
	CrearParedHorizontal(1800.0f,850.0f,190.0f,1200.0f);
	CrearParedHorizontal(1530.0f, 950.0f, 190.0f, 1400.0f);
	CrearParedHorizontal(1310.0f, 400.0f, 190.0f, 800.0f);

	// =========================================
	// inversa
	// =========================================
	CrearParedVertical(-1100.0f, -1630.0f, 190.0f, 1200.0f);

	// Pared vertical superior derecha
	CrearParedVertical(1200.0f, -1630.0f, 190.0f, 1200.0f);

	// Pared horizontal derecha inferior
	CrearParedHorizontal(-1700.0f, -850.0f, 190.0f, 1200.0f);
	CrearParedHorizontal(-1420.0f, -950.0f, 190.0f, 1400.0f);
	//CrearParedHorizontal(-1200.0f, -800.0f, 190.0f, 800.0f);
	// Pared horizontal izquierda superior
	CrearParedHorizontal(1800.0f, -850.0f, 190.0f, 1200.0f);
	CrearParedHorizontal(1550.0f, -950.0f, 190.0f, 1400.0f);
	CrearParedHorizontal(1300.0f, -950.0f, 190.0f, 1000.0f);

	// =========================================

	// vertical izquierda
	CrearParedVertical(50.0f,-1410.0f,190.0f,2500.0f);
	CrearParedVertical(10.0f, -1200.0f, 190.0f, 1400.0f);
	CrearParedVertical(10.0f, -990.0f, 190.0f, 1200.0f);//
	CrearParedHorizontal(50.0f, -1400.0f, 190.0f, 500.0f);

	// vertical derecha
	CrearParedVertical(50.0f,1410.0f,190.0f,2500.0f);
	CrearParedVertical(10.0f, 1200.0f, 190.0f, 1400.0f);
	CrearParedVertical(10.0f, 990.0f, 190.0f, 1200.0f);//
	CrearParedHorizontal(50.0f, 1400.0f, 190.0f, 500.0f);


	// =========================================
	// PARTE CENTRAL
	// =========================================

	// Pared izquierda central
	CrearParedHorizontal(-900.0f,0.0f,190.0f,2500.0f);

	// Pared derecha central
	CrearParedHorizontal(900.0f,0.0f,190.0f,2500.0f);

	// Pared horizontal central izquierda
	CrearParedVertical(-1300.0f,0.0f,190.0f,800.0f);

	// Pared horizontal central derecha
	CrearParedVertical(1350.0f,0.0f,190.0f,800.0f);


	// =========================================
	// PARTE INFERIOR
	// =========================================

	// Horizontal inferior izquierda
	//CrearParedVertical(-1000.0f,-700.0f,190.0f,700.0f);

	// Horizontal inferior derecha
	//CrearParedVertical(1000.0f,-700.0f,190.0f,700.0f);

	// muro del medio
	CrearParedHorizontal(670.0f,-50.0f,190.0f,1400.0f);
	CrearParedHorizontal(-670.0f, -50.0f, 190.0f, 1400.0f);

	

	// =========================================
	// PAREDES CENTRO
	// =========================================

	// Centro izquierda
	CrearParedVertical(-50.0f,590.0f,190.0f,900.0f);
	// Vertical inferior derecha
	CrearParedHorizontal(-460.0f, -40.0f, 190.0f, 1200.0f);
	// Centro inferior izquierda
	CrearParedVertical(-50.0f,-590.0f,190.0f,900.0f);


	// Centro inferior derecha
	CrearParedHorizontal(400.0f,450.0f,190.0f,400.0f);
	// Centro derecha
	CrearParedHorizontal(400.0f,-450.0f, 190.0f, 400.0f);
}
bool APacmanGameMode::HayPared(
	float X,
	float Y,
	float Z
)
{
	FVector Posicion = FVector(X, Y, Z);

	FVector CajaMinima = FVector(
		X - 40.0f,
		Y - 40.0f,
		Z - 40.0f
	);

	FVector CajaMaxima = FVector(
		X + 40.0f,
		Y + 40.0f,
		Z + 40.0f
	);

	FCollisionShape Caja =
		FCollisionShape::MakeBox(
			FVector(35.0f, 35.0f, 35.0f)
		);

	return GetWorld()->OverlapBlockingTestByChannel(
		Posicion,
		FQuat::Identity,
		ECC_WorldStatic,
		Caja
	);
}
void APacmanGameMode::CrearPunto(
	float X,
	float Y,
	float Z
)
{
	Apacmanpuntos* NuevoPunto =
		GetWorld()->SpawnActor<Apacmanpuntos>(
			Apacmanpuntos::StaticClass(),
			FVector(X, Y, Z),
			FRotator::ZeroRotator
		);
}
//void APacmanGameMode::CrearPuntos()
//{
//	for (float X = -1800.0f; X <= 1800.0f; X += 100.0f)
//	{
//		CrearPunto(
//			X,
//			1750.0f,
//			190.0f
//		);
//	}
//}
void APacmanGameMode::CrearPuntos()
{
	for (float X = -1900.0f; X <= 1900.0f; X += 100.0f)
	{
		for (float Y = -1800.0f; Y <= 1800.0f; Y += 100.0f)
		{
			// =====================================
			// ZONA DE LOS FANTASMAS
			// =====================================

			if (X >= -600.0f && X <= 600.0f &&
				Y >= -600.0f && Y <= 600.0f)
			{
				continue;
			}


			// =====================================
			// COMPROBAR SI HAY UNA PARED
			// =====================================

			if (HayPared(X, Y, 220.0f))
			{
				continue;
			}


			// =====================================
			// CREAR PUNTO
			// =====================================

			CrearPunto(X,Y,190.0f);

		}
	}
}
void APacmanGameMode::CrearFantasmas()
{
	FVector Posiciones[4] =
	{
		FVector(-300.0f, 0.0f, 290.0f),
		FVector(300.0f, 0.0f, 290.0f),
		FVector(0.0f, 300.0f, 290.0f),
		FVector(0.0f, -300.0f, 290.0f)
	};


	for (int32 i = 0; i < 4; i++)
	{
		Apacmanfantasma* NuevoFantasma =GetWorld()->SpawnActor<Apacmanfantasma>(Apacmanfantasma::StaticClass(),Posiciones[i],FRotator::ZeroRotator);
		if (NuevoFantasma)
		{
			Fantasmas.Add(NuevoFantasma);
		}
	}
}