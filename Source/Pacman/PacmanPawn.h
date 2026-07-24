// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "PacmanPawn.generated.h"

UCLASS(Blueprintable)
class APacmanPawn : public APawn
{
	GENERATED_BODY()

public:
	APacmanPawn();

	// Called every frame
	virtual void Tick(float DeltaSeconds) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	// Movement
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pacman|Movement")
	float MoveSpeed;

	// Current direction
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pacman|Movement")
	FVector CurrentDirection;

	// Next direction to move (for input buffering)
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pacman|Movement")
	FVector PendingDirection;

	// Can the pawn move in the current direction?
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pacman|Movement")
	bool bCanMoveForward;

	// Power mode
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pacman|Power")
	bool bIsPoweredUp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pacman|Power")
	float PowerUpDuration;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pacman|Power")
	float PowerUpRemainingTime;

	// Score
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pacman|Score")
	int32 CurrentScore;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pacman|Score")
	int32 ScorePerPellet;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pacman|Score")
	int32 ScorePerPowerPellet;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pacman|Score")
	int32 ScorePerGhost;

	// Ghost eaten counter for scoring multiplier
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pacman|Score")
	int32 GhostEatenCounter;

	// Functions
	UFUNCTION(BlueprintCallable, Category = "Pacman|Movement")
	void SetMovementDirection(FVector Direction);

	UFUNCTION(BlueprintCallable, Category = "Pacman|Movement")
	void TryMove();

	UFUNCTION(BlueprintCallable, Category = "Pacman|Power")
	void ActivatePowerUp();

	UFUNCTION(BlueprintCallable, Category = "Pacman|Power")
	void DeactivatePowerUp();

	UFUNCTION(BlueprintCallable, Category = "Pacman|Score")
	void AddScore(int32 Points);

	UFUNCTION(BlueprintCallable, Category = "Pacman|Score")
	void EatPellet();

	UFUNCTION(BlueprintCallable, Category = "Pacman|Score")
	void EatPowerPellet();

	UFUNCTION(BlueprintCallable, Category = "Pacman|Score")
	void EatGhost();

	UFUNCTION(BlueprintImplementableEvent, Category = "Pacman|Events")
	void OnPelletEaten();

	UFUNCTION(BlueprintImplementableEvent, Category = "Pacman|Events")
	void OnPowerPelletEaten();

	UFUNCTION(BlueprintImplementableEvent, Category = "Pacman|Events")
	void OnGhostEaten();

	UFUNCTION(BlueprintImplementableEvent, Category = "Pacman|Events")
	void OnPowerUpActivated();

	UFUNCTION(BlueprintImplementableEvent, Category = "Pacman|Events")
	void OnPowerUpDeactivated();

	// References
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pacman|Components")
	class UStaticMeshComponent* ShipMeshComponent;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pacman|Components")
	class USpringArmComponent* CameraBoom;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pacman|Components")
	class UCameraComponent* CameraComponent;

	// Input bindings
	static const FName MoveForwardBinding;
	static const FName MoveRightBinding;
	static const FName MoveUpBinding;
	static const FName MoveDownBinding;

protected:
	void MoveForward(float Value);
	void MoveRight(float Value);
	void MoveUp(float Value);
	void MoveDown(float Value);

	// Timer handle for power up
	//FTimerHandle TimerHandle_PowerUp;

	// Timer handle for movement
	//FTimerHandle TimerHandle_Movement;

private:
	// Internal movement function
	bool CanMoveInDirection(const FVector& Direction);

	void NotifyActorBeginOverlap(AActor* OtherActo) override;
};

//// Copyright Epic Games, Inc. All Rights Reserved.
//
//#pragma once
//
//#include "CoreMinimal.h"
//#include "GameFramework/Character.h"
//#include "PacmanPawn.generated.h"
//
//UCLASS(Blueprintable)
//class APacmanPawn : public APawn
//{
//	GENERATED_BODY()
//
//	/* The mesh component */
//	UPROPERTY(Category = Mesh, VisibleDefaultsOnly, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
//	class UStaticMeshComponent* ShipMeshComponent;
//
//	/** The camera */
//	UPROPERTY(Category = Camera, VisibleAnywhere, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
//	class UCameraComponent* CameraComponent;
//
//	/** Camera boom positioning the camera above the character */
//	UPROPERTY(Category = Camera, VisibleAnywhere, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
//	class USpringArmComponent* CameraBoom;
//
//public:
//	APacmanPawn();
//
//	/** Offset from the ships location to spawn projectiles */
//	UPROPERTY(Category = Gameplay, EditAnywhere, BlueprintReadWrite )
//	FVector GunOffset;
//	
//	/* How fast the weapon will fire */
//	UPROPERTY(Category = Gameplay, EditAnywhere, BlueprintReadWrite)
//	float FireRate;
//
//	/* The speed our ship moves around the level */
//	UPROPERTY(Category = Gameplay, EditAnywhere, BlueprintReadWrite)
//	float MoveSpeed;
//
//	/** Sound to play each time we fire */
//	UPROPERTY(Category = Audio, EditAnywhere, BlueprintReadWrite)
//	class USoundBase* FireSound;
//
//	// Begin Actor Interface
//	virtual void Tick(float DeltaSeconds) override;
//	virtual void SetupPlayerInputComponent(class UInputComponent* InputComponent) override;
//	// End Actor Interface
//
//	/* Fire a shot in the specified direction */
//	void FireShot(FVector FireDirection);
//
//	/* Handler for the fire timer expiry */
//	void ShotTimerExpired();
//
//	// Static names for axis bindings
//	static const FName MoveForwardBinding;
//	static const FName MoveRightBinding;
//	static const FName FireForwardBinding;
//	static const FName FireRightBinding;
//
//private:
//
//	/* Flag to control firing  */
//	uint32 bCanFire : 1;
//
//	/** Handle for efficient management of ShotTimerExpired timer */
//	FTimerHandle TimerHandle_ShotTimerExpired;
//
//public:
//	/** Returns ShipMeshComponent subobject **/
//	FORCEINLINE class UStaticMeshComponent* GetShipMeshComponent() const { return ShipMeshComponent; }
//	/** Returns CameraComponent subobject **/
//	FORCEINLINE class UCameraComponent* GetCameraComponent() const { return CameraComponent; }
//	/** Returns CameraBoom subobject **/
//	FORCEINLINE class USpringArmComponent* GetCameraBoom() const { return CameraBoom; }
//};
//
