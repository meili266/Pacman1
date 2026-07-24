// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Pacman/pacmansuperp.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodepacmansuperp() {}
// Cross Module References
	PACMAN_API UClass* Z_Construct_UClass_Apacmansuperp_NoRegister();
	PACMAN_API UClass* Z_Construct_UClass_Apacmansuperp();
	PACMAN_API UClass* Z_Construct_UClass_Apacmanpuntos();
	UPackage* Z_Construct_UPackage__Script_Pacman();
	ENGINE_API UClass* Z_Construct_UClass_UWorld_NoRegister();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
// End Cross Module References
	DEFINE_FUNCTION(Apacmansuperp::execCreateSuperPellet)
	{
		P_GET_OBJECT(UWorld,Z_Param_World);
		P_GET_STRUCT(FVector,Z_Param_Location);
		P_GET_PROPERTY(FFloatProperty,Z_Param_Duration);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(Apacmansuperp**)Z_Param__Result=Apacmansuperp::CreateSuperPellet(Z_Param_World,Z_Param_Location,Z_Param_Duration);
		P_NATIVE_END;
	}
	void Apacmansuperp::StaticRegisterNativesApacmansuperp()
	{
		UClass* Class = Apacmansuperp::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CreateSuperPellet", &Apacmansuperp::execCreateSuperPellet },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics
	{
		struct pacmansuperp_eventCreateSuperPellet_Parms
		{
			UWorld* World;
			FVector Location;
			float Duration;
			Apacmansuperp* ReturnValue;
		};
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_World;
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_Location;
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Duration;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::NewProp_World = { "World", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmansuperp_eventCreateSuperPellet_Parms, World), Z_Construct_UClass_UWorld_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmansuperp_eventCreateSuperPellet_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::NewProp_Duration = { "Duration", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmansuperp_eventCreateSuperPellet_Parms, Duration), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmansuperp_eventCreateSuperPellet_Parms, ReturnValue), Z_Construct_UClass_Apacmansuperp_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::NewProp_World,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::NewProp_Location,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::NewProp_Duration,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::Function_MetaDataParams[] = {
		{ "Category", "SuperPellet" },
		{ "Comment", "// Funci\xc3\xb3n para crear un super pellet desde c\xc3\xb3""digo\n" },
		{ "CPP_Default_Duration", "8.000000" },
		{ "ModuleRelativePath", "pacmansuperp.h" },
		{ "ToolTip", "Funci\xc3\xb3n para crear un super pellet desde c\xc3\xb3""digo" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_Apacmansuperp, nullptr, "CreateSuperPellet", nullptr, nullptr, sizeof(pacmansuperp_eventCreateSuperPellet_Parms), Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04822401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_Apacmansuperp_NoRegister()
	{
		return Apacmansuperp::StaticClass();
	}
	struct Z_Construct_UClass_Apacmansuperp_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_PowerUpDuration_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_PowerUpDuration;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_Apacmansuperp_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_Apacmanpuntos,
		(UObject* (*)())Z_Construct_UPackage__Script_Pacman,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_Apacmansuperp_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_Apacmansuperp_CreateSuperPellet, "CreateSuperPellet" }, // 1387254731
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmansuperp_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "pacmansuperp.h" },
		{ "ModuleRelativePath", "pacmansuperp.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmansuperp_Statics::NewProp_PowerUpDuration_MetaData[] = {
		{ "Category", "SuperPellet" },
		{ "Comment", "// Duraci\xc3\xb3n del power up\n" },
		{ "ModuleRelativePath", "pacmansuperp.h" },
		{ "ToolTip", "Duraci\xc3\xb3n del power up" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_Apacmansuperp_Statics::NewProp_PowerUpDuration = { "PowerUpDuration", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Apacmansuperp, PowerUpDuration), METADATA_PARAMS(Z_Construct_UClass_Apacmansuperp_Statics::NewProp_PowerUpDuration_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmansuperp_Statics::NewProp_PowerUpDuration_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_Apacmansuperp_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Apacmansuperp_Statics::NewProp_PowerUpDuration,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_Apacmansuperp_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Apacmansuperp>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_Apacmansuperp_Statics::ClassParams = {
		&Apacmansuperp::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_Apacmansuperp_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_Apacmansuperp_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_Apacmansuperp_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmansuperp_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_Apacmansuperp()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_Apacmansuperp_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(Apacmansuperp, 89188813);
	template<> PACMAN_API UClass* StaticClass<Apacmansuperp>()
	{
		return Apacmansuperp::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_Apacmansuperp(Z_Construct_UClass_Apacmansuperp, &Apacmansuperp::StaticClass, TEXT("/Script/Pacman"), TEXT("Apacmansuperp"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(Apacmansuperp);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
