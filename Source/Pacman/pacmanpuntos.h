// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "pacmanpuntos.generated.h"

UCLASS()
class PACMAN_API Apacmanpuntos : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	Apacmanpuntos();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	//componente malla
	// Componente de malla
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	class UStaticMeshComponent* PelletMesh;

	// Puntos que da esta esfera
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pellet")
	int32 Points;

	UFUNCTION(BlueprintCallable, Category = "Pellet")
	void OnEaten();


};
