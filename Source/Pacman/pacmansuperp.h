// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "pacmanpuntos.h"
#include "pacmansuperp.generated.h"

/**
 * 
 */
UCLASS()
class PACMAN_API Apacmansuperp : public Apacmanpuntos
{
	GENERATED_BODY()
public:
	Apacmansuperp();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// Duración del power up
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "SuperPellet")
	float PowerUpDuration;

	// Override de OnEaten
	 void OnEaten() ;

	// Función para crear un super pellet desde código
	UFUNCTION(BlueprintCallable, Category = "SuperPellet")
	static Apacmansuperp* CreateSuperPellet(UWorld* World, FVector Location, float Duration = 8.0f);
};
