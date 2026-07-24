// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Pacman/pacmanobstaculo.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodepacmanobstaculo() {}
// Cross Module References
	PACMAN_API UClass* Z_Construct_UClass_Apacmanobstaculo_NoRegister();
	PACMAN_API UClass* Z_Construct_UClass_Apacmanobstaculo();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_Pacman();
	ENGINE_API UClass* Z_Construct_UClass_UWorld_NoRegister();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(Apacmanobstaculo::execCreateWall)
	{
		P_GET_OBJECT(UWorld,Z_Param_World);
		P_GET_STRUCT(FVector,Z_Param_Location);
		P_GET_STRUCT(FRotator,Z_Param_Rotation);
		P_GET_PROPERTY(FFloatProperty,Z_Param_Width);
		P_GET_PROPERTY(FFloatProperty,Z_Param_Height);
		P_GET_PROPERTY(FFloatProperty,Z_Param_Depth);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(Apacmanobstaculo**)Z_Param__Result=Apacmanobstaculo::CreateWall(Z_Param_World,Z_Param_Location,Z_Param_Rotation,Z_Param_Width,Z_Param_Height,Z_Param_Depth);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(Apacmanobstaculo::execSetWallSize)
	{
		P_GET_PROPERTY(FFloatProperty,Z_Param_Width);
		P_GET_PROPERTY(FFloatProperty,Z_Param_Height);
		P_GET_PROPERTY(FFloatProperty,Z_Param_Depth);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetWallSize(Z_Param_Width,Z_Param_Height,Z_Param_Depth);
		P_NATIVE_END;
	}
	void Apacmanobstaculo::StaticRegisterNativesApacmanobstaculo()
	{
		UClass* Class = Apacmanobstaculo::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CreateWall", &Apacmanobstaculo::execCreateWall },
			{ "SetWallSize", &Apacmanobstaculo::execSetWallSize },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics
	{
		struct pacmanobstaculo_eventCreateWall_Parms
		{
			UWorld* World;
			FVector Location;
			FRotator Rotation;
			float Width;
			float Height;
			float Depth;
			Apacmanobstaculo* ReturnValue;
		};
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_World;
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_Location;
		static const UE4CodeGen_Private::FStructPropertyParams NewProp_Rotation;
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Width;
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Height;
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Depth;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_World = { "World", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventCreateWall_Parms, World), Z_Construct_UClass_UWorld_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventCreateWall_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FStructPropertyParams Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Rotation = { "Rotation", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventCreateWall_Parms, Rotation), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventCreateWall_Parms, Width), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventCreateWall_Parms, Height), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Depth = { "Depth", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventCreateWall_Parms, Depth), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventCreateWall_Parms, ReturnValue), Z_Construct_UClass_Apacmanobstaculo_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_World,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Location,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Rotation,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Width,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Height,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_Depth,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::Function_MetaDataParams[] = {
		{ "Category", "Wall" },
		{ "Comment", "// Funci\xc3\xb3n para crear una pared desde c\xc3\xb3""digo\n" },
		{ "ModuleRelativePath", "pacmanobstaculo.h" },
		{ "ToolTip", "Funci\xc3\xb3n para crear una pared desde c\xc3\xb3""digo" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_Apacmanobstaculo, nullptr, "CreateWall", nullptr, nullptr, sizeof(pacmanobstaculo_eventCreateWall_Parms), Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04822401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_Apacmanobstaculo_CreateWall()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_Apacmanobstaculo_CreateWall_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics
	{
		struct pacmanobstaculo_eventSetWallSize_Parms
		{
			float Width;
			float Height;
			float Depth;
		};
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Width;
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Height;
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Depth;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventSetWallSize_Parms, Width), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventSetWallSize_Parms, Height), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::NewProp_Depth = { "Depth", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(pacmanobstaculo_eventSetWallSize_Parms, Depth), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::NewProp_Width,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::NewProp_Height,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::NewProp_Depth,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::Function_MetaDataParams[] = {
		{ "Category", "Wall" },
		{ "Comment", "// Funci\xc3\xb3n para configurar la pared\n" },
		{ "ModuleRelativePath", "pacmanobstaculo.h" },
		{ "ToolTip", "Funci\xc3\xb3n para configurar la pared" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_Apacmanobstaculo, nullptr, "SetWallSize", nullptr, nullptr, sizeof(pacmanobstaculo_eventSetWallSize_Parms), Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_Apacmanobstaculo_SetWallSize()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_Apacmanobstaculo_SetWallSize_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_Apacmanobstaculo_NoRegister()
	{
		return Apacmanobstaculo::StaticClass();
	}
	struct Z_Construct_UClass_Apacmanobstaculo_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_WallMesh_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_WallMesh;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_Apacmanobstaculo_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Pacman,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_Apacmanobstaculo_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_Apacmanobstaculo_CreateWall, "CreateWall" }, // 3016815508
		{ &Z_Construct_UFunction_Apacmanobstaculo_SetWallSize, "SetWallSize" }, // 3237720363
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanobstaculo_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "pacmanobstaculo.h" },
		{ "ModuleRelativePath", "pacmanobstaculo.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmanobstaculo_Statics::NewProp_WallMesh_MetaData[] = {
		{ "Category", "Components" },
		{ "Comment", "//componente malla\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "pacmanobstaculo.h" },
		{ "ToolTip", "componente malla" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_Apacmanobstaculo_Statics::NewProp_WallMesh = { "WallMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Apacmanobstaculo, WallMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_Apacmanobstaculo_Statics::NewProp_WallMesh_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanobstaculo_Statics::NewProp_WallMesh_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_Apacmanobstaculo_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Apacmanobstaculo_Statics::NewProp_WallMesh,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_Apacmanobstaculo_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Apacmanobstaculo>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_Apacmanobstaculo_Statics::ClassParams = {
		&Apacmanobstaculo::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_Apacmanobstaculo_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanobstaculo_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_Apacmanobstaculo_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmanobstaculo_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_Apacmanobstaculo()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_Apacmanobstaculo_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(Apacmanobstaculo, 1290107273);
	template<> PACMAN_API UClass* StaticClass<Apacmanobstaculo>()
	{
		return Apacmanobstaculo::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_Apacmanobstaculo(Z_Construct_UClass_Apacmanobstaculo, &Apacmanobstaculo::StaticClass, TEXT("/Script/Pacman"), TEXT("Apacmanobstaculo"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(Apacmanobstaculo);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
