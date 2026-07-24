// Fill out your copyright notice in the Description page of Project Settings.


#include "pacmanobstaculo.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/World.h"

// Sets default values
Apacmanobstaculo::Apacmanobstaculo()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	// Crear componente de malla
	WallMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("WallMesh"));
	RootComponent = WallMesh;

	// Cargar un mesh de cubo por defecto
	static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (CubeMesh.Succeeded())
	{
		WallMesh->SetStaticMesh(CubeMesh.Object);
	}

	// Configurar colisión
	WallMesh->SetCollisionProfileName(TEXT("BlockAll"));
	WallMesh->SetGenerateOverlapEvents(false);

	// Escala por defecto
	SetWallSize(100.0f, 100.0f, 100.0f);

}

// Called when the game starts or when spawned
void Apacmanobstaculo::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void Apacmanobstaculo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

//---------------------------------------------------
void Apacmanobstaculo::SetWallSize(float Width, float Height, float Depth)
{
	// Escalar el mesh (el cubo base es de 100x100x100)
	SetActorScale3D(FVector(Width / 100.0f, Depth / 100.0f, Height / 100.0f));

}
Apacmanobstaculo* Apacmanobstaculo::CreateWall(UWorld* World, FVector Location, FRotator Rotation, float Width, float Height, float Depth)
{
	if (!World) return nullptr;

	FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = nullptr;
	SpawnParams.Instigator = nullptr;

	Apacmanobstaculo* NewWall = World->SpawnActor<Apacmanobstaculo>(Apacmanobstaculo::StaticClass(), Location, Rotation, SpawnParams);

	if (NewWall)
	{
		NewWall->SetWallSize(Width, Height, Depth);
	}

	return NewWall;
}