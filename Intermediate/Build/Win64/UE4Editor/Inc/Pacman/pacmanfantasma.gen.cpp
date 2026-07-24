// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Pacman/pacmanfantasma.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodepacmanfantasma() {}
// Cross Module References
	PACMAN_API UClass* Z_Construct_UClass_Apacmanfantasma_NoRegister();
	PACMAN_API UClass* Z_Construct_UClass_Apacmanfantasma();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_Pacman();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(Apacmanfantasma::execSetMovementDirection)
	{
		P_GET_STRUCT(FVector,Z_Param_NewDirection);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetMovementDirection(Z_Param_NewDirection);
		P_NATIVE_END;
	}
	void Apacmanfantasma::StaticRegisterNativesApacmanfantasma()
	{
		UClass* Class = Apacmanfantasma::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "SetMovementDirection", &Apacmanfantasma::execSetMovementDirection },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics
	{
		struct pacmanfantasma_eventSetMovementDirection_Parms
		{
			FVector NewDirection;
		};
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_NewDirection;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::NewProp_NewDirection = { "NewDirection", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanfantasma_eventSetMovementDirection_Parms, NewDirection), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::NewProp_NewDirection,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::Function_MetaDataParams[] = {
		{ "Category", "Fantasma|Movement" },
		{ "Comment", "// CAMBIAR DIRECCI\xc3\x93N\n" },
		{ "ModuleRelativePath", "pacmanfantasma.h" },
		{ "ToolTip", "CAMBIAR DIRECCI\xc3\x93N" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_Apacmanfantasma, nullptr, "SetMovementDirection", nullptr, nullptr, sizeof(pacmanfantasma_eventSetMovementDirection_Parms), Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_Apacmanfantasma_NoRegister()
	{
		return Apacmanfantasma::StaticClass();
	}
	struct Z_Construct_UClass_Apacmanfantasma_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_GhostMesh_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_GhostMesh;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MoveSpeed_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_MoveSpeed;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CurrentDirection_MetaData[];
#endif
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_CurrentDirection;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_GhostScale_MetaData[];
#endif
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_GhostScale;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_Apacmanfantasma_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Pacman,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_Apacmanfantasma_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_Apacmanfantasma_SetMovementDirection, "SetMovementDirection" }, // 719246245
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanfantasma_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "pacmanfantasma.h" },
		{ "ModuleRelativePath", "pacmanfantasma.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostMesh_MetaData[] = {
		{ "Category", "Fantasma|Components" },
		{ "Comment", "// =====================================\n// MESH DEL FANTASMA\n// =====================================\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "pacmanfantasma.h" },
		{ "ToolTip", "MESH DEL FANTASMA" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostMesh = { "GhostMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Apacmanfantasma, GhostMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostMesh_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostMesh_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_MoveSpeed_MetaData[] = {
		{ "Category", "Fantasma|Movement" },
		{ "Comment", "// VELOCIDAD\n" },
		{ "ModuleRelativePath", "pacmanfantasma.h" },
		{ "ToolTip", "VELOCIDAD" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_MoveSpeed = { "MoveSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Apacmanfantasma, MoveSpeed), METADATA_PARAMS(Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_MoveSpeed_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_MoveSpeed_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_CurrentDirection_MetaData[] = {
		{ "Category", "Fantasma|Movement" },
		{ "Comment", "// DIRECCI\xc3\x93N ACTUAL\n" },
		{ "ModuleRelativePath", "pacmanfantasma.h" },
		{ "ToolTip", "DIRECCI\xc3\x93N ACTUAL" },
	};
#endif
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_CurrentDirection = { "CurrentDirection", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Apacmanfantasma, CurrentDirection), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_CurrentDirection_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_CurrentDirection_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostScale_MetaData[] = {
		{ "Category", "Fantasma|Settings" },
		{ "Comment", "// TAMA\xc3\x91O\n" },
		{ "ModuleRelativePath", "pacmanfantasma.h" },
		{ "ToolTip", "TAMA\xc3\x91O" },
	};
#endif
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostScale = { "GhostScale", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Apacmanfantasma, GhostScale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostScale_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_Apacmanfantasma_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostMesh,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_MoveSpeed,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_CurrentDirection,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Apacmanfantasma_Statics::NewProp_GhostScale,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_Apacmanfantasma_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Apacmanfantasma>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_Apacmanfantasma_Statics::ClassParams = {
		&Apacmanfantasma::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_Apacmanfantasma_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanfantasma_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_Apacmanfantasma_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanfantasma_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_Apacmanfantasma()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_Apacmanfantasma_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(Apacmanfantasma, 2499858741);
	template<> PACMAN_API UClass* StaticClass<Apacmanfantasma>()
	{
		return Apacmanfantasma::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_Apacmanfantasma(Z_Construct_UClass_Apacmanfantasma, &Apacmanfantasma::StaticClass, TEXT("/Script/Pacman"), TEXT("Apacmanfantasma"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(Apacmanfantasma);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
