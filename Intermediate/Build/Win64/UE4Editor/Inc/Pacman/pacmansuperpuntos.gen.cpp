// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Pacman/pacmansuperpuntos.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodepacmansuperpuntos() {}
// Cross Module References
	PACMAN_API UClass* Z_Construct_UClass_Apacmansuperpuntos_NoRegister();
	PACMAN_API UClass* Z_Construct_UClass_Apacmansuperpuntos();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_Pacman();
// End Cross Module References
	void Apacmansuperpuntos::StaticRegisterNativesApacmansuperpuntos()
	{
	}
	UClass* Z_Construct_UClass_Apacmansuperpuntos_NoRegister()
	{
		return Apacmansuperpuntos::StaticClass();
	}
	struct Z_Construct_UClass_Apacmansuperpuntos_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_Apacmansuperpuntos_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Pacman,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Apacmansuperpuntos_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "pacmansuperpuntos.h" },
		{ "ModuleRelativePath", "pacmansuperpuntos.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_Apacmansuperpuntos_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Apacmansuperpuntos>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_Apacmansuperpuntos_Statics::ClassParams = {
		&Apacmansuperpuntos::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_Apacmansuperpuntos_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_Apacmansuperpuntos_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_Apacmansuperpuntos()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_Apacmansuperpuntos_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(Apacmansuperpuntos, 2511004922);
	template<> PACMAN_API UClass* StaticClass<Apacmansuperpuntos>()
	{
		return Apacmansuperpuntos::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_Apacmansuperpuntos(Z_Construct_UClass_Apacmansuperpuntos, &Apacmansuperpuntos::StaticClass, TEXT("/Script/Pacman"), TEXT("Apacmansuperpuntos"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(Apacmansuperpuntos);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
