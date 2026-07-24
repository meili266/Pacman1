// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "pacmanfantasma.generated.h"

UCLASS()
class PACMAN_API Apacmanfantasma : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	Apacmanfantasma();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	// =====================================
// MESH DEL FANTASMA
// =====================================

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Fantasma|Components")
	class UStaticMeshComponent* GhostMesh;

	// VELOCIDAD

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Fantasma|Movement")
	float MoveSpeed;

	// DIRECCIÓN ACTUAL

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Fantasma|Movement")
	FVector CurrentDirection;


	// TAMAÑO
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Fantasma|Settings")
	FVector GhostScale;


	// CAMBIAR DIRECCIÓN

	UFUNCTION(BlueprintCallable, Category = "Fantasma|Movement")
	void SetMovementDirection(FVector NewDirection);


protected:

	void MoveGhost(float DeltaTime);

};
