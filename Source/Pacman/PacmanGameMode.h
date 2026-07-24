// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "PacmanGameMode.generated.h"

class APacmanPawn;
class Apacmanfantasma;
class Apacmanpuntos;
class Apacmansuperp;
class Apacmanobstaculo;

UCLASS(MinimalAPI)
class APacmanGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	APacmanGameMode();
private:
	void BeginPlay() override;
	void CrearLaberinto();

	void CrearParedVertical(float X,float Y,float Z,float Ancho);

	void CrearParedHorizontal(float X,float Y,float Z,float Alto);

	void Tick(float DeltaTime) override;
public:
	APacmanPawn* PacmanPawn;
	Apacmanfantasma* Fantasma;
		UPROPERTY()
	TArray<Apacmanfantasma*> Fantasmas;

	Apacmanpuntos* Punto;
	Apacmansuperp* SuperP;
	Apacmanobstaculo* Obstaculo;
	void CrearPuntos();
	void CrearFantasmas();
	bool HayPared(
		float X,
		float Y,
		float Z
	);
	void CrearPunto(float X, float Y, float Z);
};



