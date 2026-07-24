// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Pacman/PacmanPawn.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePacmanPawn() {}
// Cross Module References
	PACMAN_API UClass* Z_Construct_UClass_APacmanPawn_NoRegister();
	PACMAN_API UClass* Z_Construct_UClass_APacmanPawn();
	ENGINE_API UClass* Z_Construct_UClass_APawn();
	UPackage* Z_Construct_UPackage__Script_Pacman();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USpringArmComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UCameraComponent_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(APacmanPawn::execEatGhost)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->EatGhost();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(APacmanPawn::execEatPowerPellet)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->EatPowerPellet();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(APacmanPawn::execEatPellet)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->EatPellet();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(APacmanPawn::execAddScore)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_Points);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->AddScore(Z_Param_Points);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(APacmanPawn::execDeactivatePowerUp)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->DeactivatePowerUp();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(APacmanPawn::execActivatePowerUp)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ActivatePowerUp();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(APacmanPawn::execTryMove)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->TryMove();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(APacmanPawn::execSetMovementDirection)
	{
		P_GET_STRUCT(FVector,Z_Param_Direction);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetMovementDirection(Z_Param_Direction);
		P_NATIVE_END;
	}
	static FName NAME_APacmanPawn_OnGhostEaten = FName(TEXT("OnGhostEaten"));
	void APacmanPawn::OnGhostEaten()
	{
		ProcessEvent(FindFunctionChecked(NAME_APacmanPawn_OnGhostEaten),NULL);
	}
	static FName NAME_APacmanPawn_OnPelletEaten = FName(TEXT("OnPelletEaten"));
	void APacmanPawn::OnPelletEaten()
	{
		ProcessEvent(FindFunctionChecked(NAME_APacmanPawn_OnPelletEaten),NULL);
	}
	static FName NAME_APacmanPawn_OnPowerPelletEaten = FName(TEXT("OnPowerPelletEaten"));
	void APacmanPawn::OnPowerPelletEaten()
	{
		ProcessEvent(FindFunctionChecked(NAME_APacmanPawn_OnPowerPelletEaten),NULL);
	}
	static FName NAME_APacmanPawn_OnPowerUpActivated = FName(TEXT("OnPowerUpActivated"));
	void APacmanPawn::OnPowerUpActivated()
	{
		ProcessEvent(FindFunctionChecked(NAME_APacmanPawn_OnPowerUpActivated),NULL);
	}
	static FName NAME_APacmanPawn_OnPowerUpDeactivated = FName(TEXT("OnPowerUpDeactivated"));
	void APacmanPawn::OnPowerUpDeactivated()
	{
		ProcessEvent(FindFunctionChecked(NAME_APacmanPawn_OnPowerUpDeactivated),NULL);
	}
	void APacmanPawn::StaticRegisterNativesAPacmanPawn()
	{
		UClass* Class = APacmanPawn::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ActivatePowerUp", &APacmanPawn::execActivatePowerUp },
			{ "AddScore", &APacmanPawn::execAddScore },
			{ "DeactivatePowerUp", &APacmanPawn::execDeactivatePowerUp },
			{ "EatGhost", &APacmanPawn::execEatGhost },
			{ "EatPellet", &APacmanPawn::execEatPellet },
			{ "EatPowerPellet", &APacmanPawn::execEatPowerPellet },
			{ "SetMovementDirection", &APacmanPawn::execSetMovementDirection },
			{ "TryMove", &APacmanPawn::execTryMove },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_APacmanPawn_ActivatePowerUp_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_ActivatePowerUp_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Power" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_ActivatePowerUp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "ActivatePowerUp", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_ActivatePowerUp_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_ActivatePowerUp_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_ActivatePowerUp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_ActivatePowerUp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_AddScore_Statics
	{
		struct PacmanPawn_eventAddScore_Parms
		{
			int32 Points;
		};
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_Points;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UFunction_APacmanPawn_AddScore_Statics::NewProp_Points = { "Points", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PacmanPawn_eventAddScore_Parms, Points), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APacmanPawn_AddScore_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APacmanPawn_AddScore_Statics::NewProp_Points,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_AddScore_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Score" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_AddScore_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "AddScore", nullptr, nullptr, sizeof(PacmanPawn_eventAddScore_Parms), Z_Construct_UFunction_APacmanPawn_AddScore_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_AddScore_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_AddScore_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_AddScore_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_AddScore()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_AddScore_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_DeactivatePowerUp_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_DeactivatePowerUp_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Power" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_DeactivatePowerUp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "DeactivatePowerUp", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_DeactivatePowerUp_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_DeactivatePowerUp_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_DeactivatePowerUp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_DeactivatePowerUp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_EatGhost_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_EatGhost_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Score" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_EatGhost_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "EatGhost", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_EatGhost_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_EatGhost_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_EatGhost()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_EatGhost_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_EatPellet_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_EatPellet_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Score" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_EatPellet_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "EatPellet", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_EatPellet_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_EatPellet_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_EatPellet()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_EatPellet_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_EatPowerPellet_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_EatPowerPellet_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Score" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_EatPowerPellet_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "EatPowerPellet", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_EatPowerPellet_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_EatPowerPellet_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_EatPowerPellet()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_EatPowerPellet_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_OnGhostEaten_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_OnGhostEaten_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Events" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_OnGhostEaten_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "OnGhostEaten", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_OnGhostEaten_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_OnGhostEaten_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_OnGhostEaten()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_OnGhostEaten_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_OnPelletEaten_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_OnPelletEaten_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Events" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_OnPelletEaten_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "OnPelletEaten", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_OnPelletEaten_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_OnPelletEaten_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_OnPelletEaten()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_OnPelletEaten_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_OnPowerPelletEaten_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_OnPowerPelletEaten_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Events" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_OnPowerPelletEaten_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "OnPowerPelletEaten", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_OnPowerPelletEaten_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_OnPowerPelletEaten_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_OnPowerPelletEaten()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_OnPowerPelletEaten_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_OnPowerUpActivated_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_OnPowerUpActivated_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Events" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_OnPowerUpActivated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "OnPowerUpActivated", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_OnPowerUpActivated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_OnPowerUpActivated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_OnPowerUpActivated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_OnPowerUpActivated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_OnPowerUpDeactivated_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_OnPowerUpDeactivated_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Events" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_OnPowerUpDeactivated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "OnPowerUpDeactivated", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_OnPowerUpDeactivated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_OnPowerUpDeactivated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_OnPowerUpDeactivated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_OnPowerUpDeactivated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics
	{
		struct PacmanPawn_eventSetMovementDirection_Parms
		{
			FVector Direction;
		};
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_Direction;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::NewProp_Direction = { "Direction", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PacmanPawn_eventSetMovementDirection_Parms, Direction), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::NewProp_Direction,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Movement" },
		{ "Comment", "// Functions\n" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "Functions" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "SetMovementDirection", nullptr, nullptr, sizeof(PacmanPawn_eventSetMovementDirection_Parms), Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_SetMovementDirection()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_SetMovementDirection_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APacmanPawn_TryMove_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APacmanPawn_TryMove_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pacman|Movement" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APacmanPawn_TryMove_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APacmanPawn, nullptr, "TryMove", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APacmanPawn_TryMove_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APacmanPawn_TryMove_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APacmanPawn_TryMove()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APacmanPawn_TryMove_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_APacmanPawn_NoRegister()
	{
		return APacmanPawn::StaticClass();
	}
	struct Z_Construct_UClass_APacmanPawn_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MoveSpeed_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_MoveSpeed;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CurrentDirection_MetaData[];
#endif
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_CurrentDirection;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_PendingDirection_MetaData[];
#endif
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_PendingDirection;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_bCanMoveForward_MetaData[];
#endif
		static void NewProp_bCanMoveForward_SetBit(void* Obj);
		static const UE4CodeGen_Private::FBoolPropertyParams NewProp_bCanMoveForward;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_bIsPoweredUp_MetaData[];
#endif
		static void NewProp_bIsPoweredUp_SetBit(void* Obj);
		static const UE4CodeGen_Private::FBoolPropertyParams NewProp_bIsPoweredUp;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_PowerUpDuration_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_PowerUpDuration;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_PowerUpRemainingTime_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_PowerUpRemainingTime;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CurrentScore_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_CurrentScore;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ScorePerPellet_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_ScorePerPellet;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ScorePerPowerPellet_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_ScorePerPowerPellet;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ScorePerGhost_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_ScorePerGhost;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_GhostEatenCounter_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_GhostEatenCounter;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ShipMeshComponent_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_ShipMeshComponent;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CameraBoom_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_CameraBoom;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CameraComponent_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_CameraComponent;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APacmanPawn_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APawn,
		(UObject* (*)())Z_Construct_UPackage__Script_Pacman,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_APacmanPawn_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_APacmanPawn_ActivatePowerUp, "ActivatePowerUp" }, // 4002575866
		{ &Z_Construct_UFunction_APacmanPawn_AddScore, "AddScore" }, // 3870080548
		{ &Z_Construct_UFunction_APacmanPawn_DeactivatePowerUp, "DeactivatePowerUp" }, // 100725946
		{ &Z_Construct_UFunction_APacmanPawn_EatGhost, "EatGhost" }, // 2017570030
		{ &Z_Construct_UFunction_APacmanPawn_EatPellet, "EatPellet" }, // 1451130201
		{ &Z_Construct_UFunction_APacmanPawn_EatPowerPellet, "EatPowerPellet" }, // 4233999657
		{ &Z_Construct_UFunction_APacmanPawn_OnGhostEaten, "OnGhostEaten" }, // 2481321760
		{ &Z_Construct_UFunction_APacmanPawn_OnPelletEaten, "OnPelletEaten" }, // 439986941
		{ &Z_Construct_UFunction_APacmanPawn_OnPowerPelletEaten, "OnPowerPelletEaten" }, // 3059406376
		{ &Z_Construct_UFunction_APacmanPawn_OnPowerUpActivated, "OnPowerUpActivated" }, // 1944601387
		{ &Z_Construct_UFunction_APacmanPawn_OnPowerUpDeactivated, "OnPowerUpDeactivated" }, // 3395620329
		{ &Z_Construct_UFunction_APacmanPawn_SetMovementDirection, "SetMovementDirection" }, // 2327142908
		{ &Z_Construct_UFunction_APacmanPawn_TryMove, "TryMove" }, // 2520380045
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "PacmanPawn.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_MoveSpeed_MetaData[] = {
		{ "Category", "Pacman|Movement" },
		{ "Comment", "// Movement\n" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "Movement" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_MoveSpeed = { "MoveSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, MoveSpeed), METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_MoveSpeed_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_MoveSpeed_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentDirection_MetaData[] = {
		{ "Category", "Pacman|Movement" },
		{ "Comment", "// Current direction\n" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "Current direction" },
	};
#endif
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentDirection = { "CurrentDirection", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, CurrentDirection), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentDirection_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentDirection_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_PendingDirection_MetaData[] = {
		{ "Category", "Pacman|Movement" },
		{ "Comment", "// Next direction to move (for input buffering)\n" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "Next direction to move (for input buffering)" },
	};
#endif
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_PendingDirection = { "PendingDirection", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, PendingDirection), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_PendingDirection_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_PendingDirection_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_bCanMoveForward_MetaData[] = {
		{ "Category", "Pacman|Movement" },
		{ "Comment", "// Can the pawn move in the current direction?\n" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "Can the pawn move in the current direction?" },
	};
#endif
	void Z_Construct_UClass_APacmanPawn_Statics::NewProp_bCanMoveForward_SetBit(void* Obj)
	{
		((APacmanPawn*)Obj)->bCanMoveForward = 1;
	}
	const UE4CodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_bCanMoveForward = { "bCanMoveForward", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Bool | UE4CodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, sizeof(bool), sizeof(APacmanPawn), &Z_Construct_UClass_APacmanPawn_Statics::NewProp_bCanMoveForward_SetBit, METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_bCanMoveForward_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_bCanMoveForward_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_bIsPoweredUp_MetaData[] = {
		{ "Category", "Pacman|Power" },
		{ "Comment", "// Power mode\n" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "Power mode" },
	};
#endif
	void Z_Construct_UClass_APacmanPawn_Statics::NewProp_bIsPoweredUp_SetBit(void* Obj)
	{
		((APacmanPawn*)Obj)->bIsPoweredUp = 1;
	}
	const UE4CodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_bIsPoweredUp = { "bIsPoweredUp", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Bool | UE4CodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, sizeof(bool), sizeof(APacmanPawn), &Z_Construct_UClass_APacmanPawn_Statics::NewProp_bIsPoweredUp_SetBit, METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_bIsPoweredUp_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_bIsPoweredUp_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpDuration_MetaData[] = {
		{ "Category", "Pacman|Power" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpDuration = { "PowerUpDuration", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, PowerUpDuration), METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpDuration_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpDuration_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpRemainingTime_MetaData[] = {
		{ "Category", "Pacman|Power" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpRemainingTime = { "PowerUpRemainingTime", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, PowerUpRemainingTime), METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpRemainingTime_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpRemainingTime_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentScore_MetaData[] = {
		{ "Category", "Pacman|Score" },
		{ "Comment", "// Score\n" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "Score" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentScore = { "CurrentScore", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, CurrentScore), METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentScore_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentScore_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPellet_MetaData[] = {
		{ "Category", "Pacman|Score" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPellet = { "ScorePerPellet", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, ScorePerPellet), METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPellet_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPellet_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPowerPellet_MetaData[] = {
		{ "Category", "Pacman|Score" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPowerPellet = { "ScorePerPowerPellet", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, ScorePerPowerPellet), METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPowerPellet_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPowerPellet_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerGhost_MetaData[] = {
		{ "Category", "Pacman|Score" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerGhost = { "ScorePerGhost", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, ScorePerGhost), METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerGhost_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerGhost_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_GhostEatenCounter_MetaData[] = {
		{ "Category", "Pacman|Score" },
		{ "Comment", "// Ghost eaten counter for scoring multiplier\n" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "Ghost eaten counter for scoring multiplier" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_GhostEatenCounter = { "GhostEatenCounter", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, GhostEatenCounter), METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_GhostEatenCounter_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_GhostEatenCounter_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_ShipMeshComponent_MetaData[] = {
		{ "Category", "Pacman|Components" },
		{ "Comment", "// References\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
		{ "ToolTip", "References" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_ShipMeshComponent = { "ShipMeshComponent", nullptr, (EPropertyFlags)0x001000000008000d, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, ShipMeshComponent), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_ShipMeshComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_ShipMeshComponent_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraBoom_MetaData[] = {
		{ "Category", "Pacman|Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraBoom = { "CameraBoom", nullptr, (EPropertyFlags)0x001000000008000d, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, CameraBoom), Z_Construct_UClass_USpringArmComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraBoom_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraBoom_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraComponent_MetaData[] = {
		{ "Category", "Pacman|Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "PacmanPawn.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraComponent = { "CameraComponent", nullptr, (EPropertyFlags)0x001000000008000d, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanPawn, CameraComponent), Z_Construct_UClass_UCameraComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraComponent_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APacmanPawn_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_MoveSpeed,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentDirection,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_PendingDirection,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_bCanMoveForward,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_bIsPoweredUp,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpDuration,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_PowerUpRemainingTime,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_CurrentScore,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPellet,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerPowerPellet,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_ScorePerGhost,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_GhostEatenCounter,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_ShipMeshComponent,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraBoom,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanPawn_Statics::NewProp_CameraComponent,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_APacmanPawn_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APacmanPawn>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_APacmanPawn_Statics::ClassParams = {
		&APacmanPawn::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_APacmanPawn_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::PropPointers),
		0,
		0x008000A4u,
		METADATA_PARAMS(Z_Construct_UClass_APacmanPawn_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanPawn_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APacmanPawn()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_APacmanPawn_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(APacmanPawn, 4073286767);
	template<> PACMAN_API UClass* StaticClass<APacmanPawn>()
	{
		return APacmanPawn::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_APacmanPawn(Z_Construct_UClass_APacmanPawn, &APacmanPawn::StaticClass, TEXT("/Script/Pacman"), TEXT("APacmanPawn"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(APacmanPawn);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
