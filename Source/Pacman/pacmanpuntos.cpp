// Fill out your copyright notice in the Description page of Project Settings.


#include "pacmanpuntos.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/World.h"
#include "Kismet/GameplayStatics.h"
// Sets default values
Apacmanpuntos::Apacmanpuntos()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	// Crear componente de malla
	PelletMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PelletMesh"));
	RootComponent = PelletMesh;

	// Cargar un mesh de esfera
	static ConstructorHelpers::FObjectFinder<UStaticMesh> SphereMesh(TEXT("/Engine/BasicShapes/Sphere.Sphere"));
	if (SphereMesh.Succeeded())
	{
		PelletMesh->SetStaticMesh(SphereMesh.Object);
	}

	// Configurar colisión - overlap para detectar a Pacman
	PelletMesh->SetCollisionProfileName(TEXT("OverlapAllDynamic"));
	PelletMesh->SetGenerateOverlapEvents(true);
	PelletMesh->SetCollisionEnabled(ECollisionEnabled::QueryOnly);

	// Escala pequeña para que parezca un punto
	SetActorScale3D(FVector(0.3f, 0.3f, 0.3f));

	// Puntos por defecto
	Points = 10;
	//GameMode = nullptr;
	//pointvalue = 10;
}

// Called when the game starts or when spawned
void Apacmanpuntos::BeginPlay()
{
	Super::BeginPlay();
	
}

void Apacmanpuntos::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void Apacmanpuntos::OnEaten()
{
	
	Destroy();
}
