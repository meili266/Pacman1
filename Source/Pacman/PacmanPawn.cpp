// Copyright Epic Games, Inc. All Rights Reserved.

#include "PacmanPawn.h"
#include "TimerManager.h"
#include "UObject/ConstructorHelpers.h"
#include "Camera/CameraComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Components/InputComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Engine/CollisionProfile.h"
#include "Engine/StaticMesh.h"
#include "Kismet/GameplayStatics.h"
#include "Sound/SoundBase.h"
#include "pacmanpuntos.h"
const FName APacmanPawn::MoveForwardBinding("MoveForward");
const FName APacmanPawn::MoveRightBinding("MoveRight");
const FName APacmanPawn::MoveUpBinding("MoveUp");
const FName APacmanPawn::MoveDownBinding("MoveDown");

APacmanPawn::APacmanPawn()
{
	// Configurar el mesh de Pacman
	static ConstructorHelpers::FObjectFinder<UStaticMesh> ShipMesh(TEXT("/Game/TwinStick/Meshes/TwinStickUFO.TwinStickUFO"));

	ShipMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ShipMesh"));
	RootComponent = ShipMeshComponent;
	ShipMeshComponent->SetCollisionProfileName(UCollisionProfile::Pawn_ProfileName);
	ShipMeshComponent->SetGenerateOverlapEvents(true);
	ShipMeshComponent->SetStaticMesh(ShipMesh.Object);
	//ShipMeshComponent->SetRelativeRotation(FRotator(0.0f, 0.0f, -90.0f));
	//ShipMeshComponent->SetRelativeScale3D(FVector(2.0f, 2.0f, 2.0f));
	

	// Configurar la cámara
	CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
	CameraBoom->SetupAttachment(RootComponent);
	CameraBoom->SetUsingAbsoluteRotation(true);
	CameraBoom->TargetArmLength = 900.0f;//modifcar la canara
	CameraBoom->SetRelativeRotation(FRotator(-90.f, 0.f, 0.f));
	CameraBoom->bDoCollisionTest = false;
	CameraBoom->bUsePawnControlRotation = false;

	CameraComponent = CreateDefaultSubobject<UCameraComponent>(TEXT("TopDownCamera"));
	CameraComponent->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
	CameraComponent->bUsePawnControlRotation = false;

	// Configurar movimiento de Pacman
	MoveSpeed = 600.0f; // Velocidad más lenta para Pacman
	CurrentDirection = FVector(0.f, -1.f, 0.f); // Dirección inicial hacia arriba
	PendingDirection = FVector::ZeroVector;
	bCanMoveForward = true;
	bIsPoweredUp = false;
	PowerUpDuration = 8.0f; // 8 segundos de poder
	PowerUpRemainingTime = 0.0f;
	CurrentScore = 0;
	ScorePerPellet = 10;
	ScorePerPowerPellet = 50;
	ScorePerGhost = 200;
	GhostEatenCounter = 0;
}

void APacmanPawn::SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent)
{
	check(PlayerInputComponent);

	// Bindear las teclas de movimiento
	PlayerInputComponent->BindAxis(MoveForwardBinding, this, &APacmanPawn::MoveForward);
	PlayerInputComponent->BindAxis(MoveRightBinding, this, &APacmanPawn::MoveRight);
	PlayerInputComponent->BindAxis(MoveUpBinding, this, &APacmanPawn::MoveUp);
	PlayerInputComponent->BindAxis(MoveDownBinding, this, &APacmanPawn::MoveDown);
}

void APacmanPawn::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);

	// Actualizar el temporizador de poder
	if (bIsPoweredUp)
	{
		PowerUpRemainingTime -= DeltaSeconds;
		if (PowerUpRemainingTime <= 0.0f)
		{
			DeactivatePowerUp();
		}
	}

	// Intentar mover en la dirección pendiente
	TryMove();
}

void APacmanPawn::MoveForward(float Value)
{
	if (Value > 0.0f)
	{
		SetMovementDirection(FVector(1.f, 0.f, 0.f)); // Derecha
	}
	else if (Value < 0.0f)
	{
		SetMovementDirection(FVector(-1.f, 0.f, 0.f)); // Izquierda
	}
}

void APacmanPawn::MoveRight(float Value)
{
	if (Value > 0.0f)
	{
		SetMovementDirection(FVector(0.f, 1.f, 0.f)); // Abajo
	}
	else if (Value < 0.0f)
	{
		SetMovementDirection(FVector(0.f, -1.f, 0.f)); // Arriba
	}
}

void APacmanPawn::MoveUp(float Value)
{
	if (Value > 0.0f)
	{
		SetMovementDirection(FVector(0.f, -1.f, 0.f)); // Arriba
	}
}

void APacmanPawn::MoveDown(float Value)
{
	if (Value > 0.0f)
	{
		SetMovementDirection(FVector(0.f, 1.f, 0.f)); // Abajo
	}
}

void APacmanPawn::SetMovementDirection(FVector Direction)
{
	Direction.Normalize();

	// Si podemos movernos en esa dirección, la establecemos inmediatamente
	if (CanMoveInDirection(Direction))
	{
		CurrentDirection = Direction;
		PendingDirection = FVector::ZeroVector;
	}
	else
	{
		// Guardamos la dirección para intentarlo más tarde (input buffering)
		PendingDirection = Direction;
	}
}

bool APacmanPawn::CanMoveInDirection(const FVector& Direction)
{
	if (Direction.IsNearlyZero())
	{
		return false;
	}

	// Realizar un raycast para comprobar si hay obstáculos en la dirección deseada
	FVector StartLocation = GetActorLocation();
	FVector EndLocation = StartLocation + (Direction * 50.0f); // 50 unidades de distancia

	FCollisionQueryParams QueryParams;
	QueryParams.AddIgnoredActor(this);
	QueryParams.bTraceComplex = true;

	FHitResult HitResult;

	// Comprobar si hay colisión con el mundo (paredes)
	return !GetWorld()->LineTraceSingleByChannel(HitResult, StartLocation, EndLocation, ECC_WorldStatic, QueryParams);
}

void APacmanPawn::NotifyActorBeginOverlap(AActor* OtherActor)
{
		Super::NotifyActorBeginOverlap(OtherActor);

		Apacmanpuntos* Pellet =
			Cast<Apacmanpuntos>(OtherActor);

		if (Pellet)
		{
			EatPellet();

			Pellet->OnEaten();
		}
	
}

void APacmanPawn::TryMove()
{
	// Si la dirección pendiente es válida, intentamos mover en esa dirección primero
	if (!PendingDirection.IsNearlyZero())
	{
		if (CanMoveInDirection(PendingDirection))
		{
			CurrentDirection = PendingDirection;
			PendingDirection = FVector::ZeroVector;
		}
	}

	// Realizar el movimiento en la dirección actual
	if (CanMoveInDirection(CurrentDirection))
	{
		FVector Movement = CurrentDirection * MoveSpeed * GetWorld()->GetDeltaSeconds();
		AddActorWorldOffset(Movement, true);

		// Rotar a Pacman en la dirección de movimiento
		FRotator NewRotation = CurrentDirection.Rotation();
		SetActorRotation(FRotator(0.f, NewRotation.Yaw, 0.f));
	}
}

void APacmanPawn::ActivatePowerUp()
{
	if (!bIsPoweredUp)
	{
		bIsPoweredUp = true;
		PowerUpRemainingTime = PowerUpDuration;
		GhostEatenCounter = 0; // Resetear el contador de fantasmas comidos

		// Notificar a Blueprint
		OnPowerUpActivated();

		// Aquí puedes añadir lógica para cambiar el color de Pacman o efectos visuales
	}
}

void APacmanPawn::DeactivatePowerUp()
{
	if (bIsPoweredUp)
	{
		bIsPoweredUp = false;
		PowerUpRemainingTime = 0.0f;

		// Notificar a Blueprint
		OnPowerUpDeactivated();

		
	}
}

void APacmanPawn::AddScore(int32 Points)
{
	CurrentScore += Points;
}


void APacmanPawn::EatPellet()
{
	AddScore(ScorePerPellet);

	if (GEngine)
	{
		FString Mensaje = FString::Printf(TEXT("SCORE: %d"),CurrentScore);

		GEngine->AddOnScreenDebugMessage(-1,2.0f,FColor::Yellow,Mensaje);
	}
}

void APacmanPawn::EatPowerPellet()
{
	AddScore(ScorePerPowerPellet);
	ActivatePowerUp();
	OnPowerPelletEaten();
}

void APacmanPawn::EatGhost()
{
	if (bIsPoweredUp)
	{
		// Los fantasmas comidos en modo power up dan puntos con multiplicador
		GhostEatenCounter++;
		int32 Points = ScorePerGhost * GhostEatenCounter;
		AddScore(Points);

		OnGhostEaten();

	}
}
