// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "pacmanobstaculo.generated.h"

UCLASS()
class PACMAN_API Apacmanobstaculo : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	Apacmanobstaculo();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	//componente malla
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	class UStaticMeshComponent* WallMesh;

	// Función para configurar la pared
	UFUNCTION(BlueprintCallable, Category = "Wall")
	void SetWallSize(float Width, float Height, float Depth);

	// Función para crear una pared desde código
	UFUNCTION(BlueprintCallable, Category = "Wall")
	static Apacmanobstaculo* CreateWall(UWorld* World, FVector Location, FRotator Rotation, float Width, float Height, float Depth);

};
