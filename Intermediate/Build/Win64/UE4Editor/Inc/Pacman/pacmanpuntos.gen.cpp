// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Pacman/pacmanpuntos.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodepacmanpuntos() {}
// Cross Module References
	PACMAN_API UClass* Z_Construct_UClass_Apacmanpuntos_NoRegister();
	PACMAN_API UClass* Z_Construct_UClass_Apacmanpuntos();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_Pacman();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(Apacmanpuntos::execOnEaten)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnEaten();
		P_NATIVE_END;
	}
	void Apacmanpuntos::StaticRegisterNativesApacmanpuntos()
	{
		UClass* Class = Apacmanpuntos::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnEaten", &Apacmanpuntos::execOnEaten },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_Apacmanpuntos_OnEaten_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_Apacmanpuntos_OnEaten_Statics::Function_MetaDataParams[] = {
		{ "Category", "Pellet" },
		{ "ModuleRelativePath", "pacmanpuntos.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_Apacmanpuntos_OnEaten_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_Apacmanpuntos, nullptr, "OnEaten", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_Apacmanpuntos_OnEaten_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmanpuntos_OnEaten_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_Apacmanpuntos_OnEaten()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_Apacmanpuntos_OnEaten_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_Apacmanpuntos_NoRegister()
	{
		return Apacmanpuntos::StaticClass();
	}
	struct Z_Construct_UClass_Apacmanpuntos_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_PelletMesh_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_PelletMesh;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Points_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_Points;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_Apacmanpuntos_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Pacman,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_Apacmanpuntos_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_Apacmanpuntos_OnEaten, "OnEaten" }, // 1697889983
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanpuntos_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "pacmanpuntos.h" },
		{ "ModuleRelativePath", "pacmanpuntos.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_PelletMesh_MetaData[] = {
		{ "Category", "Components" },
		{ "Comment", "//componente malla\n// Componente de malla\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "pacmanpuntos.h" },
		{ "ToolTip", "componente malla\n Componente de malla" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_PelletMesh = { "PelletMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Apacmanpuntos, PelletMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_PelletMesh_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_PelletMesh_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_Points_MetaData[] = {
		{ "Category", "Pellet" },
		{ "Comment", "// Puntos que da esta esfera\n" },
		{ "ModuleRelativePath", "pacmanpuntos.h" },
		{ "ToolTip", "Puntos que da esta esfera" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_Points = { "Points", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Apacmanpuntos, Points), METADATA_PARAMS(Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_Points_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_Points_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_Apacmanpuntos_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_PelletMesh,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Apacmanpuntos_Statics::NewProp_Points,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_Apacmanpuntos_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Apacmanpuntos>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_Apacmanpuntos_Statics::ClassParams = {
		&Apacmanpuntos::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_Apacmanpuntos_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanpuntos_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_Apacmanpuntos_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanpuntos_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_Apacmanpuntos()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_Apacmanpuntos_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(Apacmanpuntos, 863480976);
	template<> PACMAN_API UClass* StaticClass<Apacmanpuntos>()
	{
		return Apacmanpuntos::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_Apacmanpuntos(Z_Construct_UClass_Apacmanpuntos, &Apacmanpuntos::StaticClass, TEXT("/Script/Pacman"), TEXT("Apacmanpuntos"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(Apacmanpuntos);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
