// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Pacman/PacmanGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePacmanGameMode() {}
// Cross Module References
	PACMAN_API UClass* Z_Construct_UClass_APacmanGameMode_NoRegister();
	PACMAN_API UClass* Z_Construct_UClass_APacmanGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_Pacman();
	PACMAN_API UClass* Z_Construct_UClass_Apacmanfantasma_NoRegister();
// End Cross Module References
	void APacmanGameMode::StaticRegisterNativesAPacmanGameMode()
	{
	}
	UClass* Z_Construct_UClass_APacmanGameMode_NoRegister()
	{
		return APacmanGameMode::StaticClass();
	}
	struct Z_Construct_UClass_APacmanGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_Fantasmas_Inner;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Fantasmas_MetaData[];
#endif
		static const UE4CodeGen_Private::FArrayPropertyParams NewProp_Fantasmas;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APacmanGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_Pacman,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "PacmanGameMode.h" },
		{ "ModuleRelativePath", "PacmanGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APacmanGameMode_Statics::NewProp_Fantasmas_Inner = { "Fantasmas", nullptr, (EPropertyFlags)0x0000000000000000, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, 0, Z_Construct_UClass_Apacmanfantasma_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APacmanGameMode_Statics::NewProp_Fantasmas_MetaData[] = {
		{ "ModuleRelativePath", "PacmanGameMode.h" },
	};
#endif
	const UE4CodeGen_Private::FArrayPropertyParams Z_Construct_UClass_APacmanGameMode_Statics::NewProp_Fantasmas = { "Fantasmas", nullptr, (EPropertyFlags)0x0010000000000000, UE4CodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APacmanGameMode, Fantasmas), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_APacmanGameMode_Statics::NewProp_Fantasmas_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanGameMode_Statics::NewProp_Fantasmas_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APacmanGameMode_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanGameMode_Statics::NewProp_Fantasmas_Inner,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APacmanGameMode_Statics::NewProp_Fantasmas,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_APacmanGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APacmanGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_APacmanGameMode_Statics::ClassParams = {
		&APacmanGameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_APacmanGameMode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_APacmanGameMode_Statics::PropPointers),
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_APacmanGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APacmanGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APacmanGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_APacmanGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(APacmanGameMode, 1088149479);
	template<> PACMAN_API UClass* StaticClass<APacmanGameMode>()
	{
		return APacmanGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_APacmanGameMode(Z_Construct_UClass_APacmanGameMode, &APacmanGameMode::StaticClass, TEXT("/Script/Pacman"), TEXT("APacmanGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(APacmanGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
