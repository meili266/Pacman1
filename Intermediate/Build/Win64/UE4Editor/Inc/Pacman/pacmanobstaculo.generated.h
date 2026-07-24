// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UWorld;
struct FVector;
struct FRotator;
class Apacmanobstaculo;
#ifdef PACMAN_pacmanobstaculo_generated_h
#error "pacmanobstaculo.generated.h already included, missing '#pragma once' in pacmanobstaculo.h"
#endif
#define PACMAN_pacmanobstaculo_generated_h

#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_SPARSE_DATA
#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateWall); \
	DECLARE_FUNCTION(execSetWallSize);


#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateWall); \
	DECLARE_FUNCTION(execSetWallSize);


#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesApacmanobstaculo(); \
	friend struct Z_Construct_UClass_Apacmanobstaculo_Statics; \
public: \
	DECLARE_CLASS(Apacmanobstaculo, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Pacman"), NO_API) \
	DECLARE_SERIALIZER(Apacmanobstaculo)


#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_INCLASS \
private: \
	static void StaticRegisterNativesApacmanobstaculo(); \
	friend struct Z_Construct_UClass_Apacmanobstaculo_Statics; \
public: \
	DECLARE_CLASS(Apacmanobstaculo, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Pacman"), NO_API) \
	DECLARE_SERIALIZER(Apacmanobstaculo)


#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API Apacmanobstaculo(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(Apacmanobstaculo) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, Apacmanobstaculo); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(Apacmanobstaculo); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API Apacmanobstaculo(Apacmanobstaculo&&); \
	NO_API Apacmanobstaculo(const Apacmanobstaculo&); \
public:


#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API Apacmanobstaculo(Apacmanobstaculo&&); \
	NO_API Apacmanobstaculo(const Apacmanobstaculo&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, Apacmanobstaculo); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(Apacmanobstaculo); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(Apacmanobstaculo)


#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_PRIVATE_PROPERTY_OFFSET
#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_9_PROLOG
#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_PRIVATE_PROPERTY_OFFSET \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_SPARSE_DATA \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_RPC_WRAPPERS \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_INCLASS \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_PRIVATE_PROPERTY_OFFSET \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_SPARSE_DATA \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_INCLASS_NO_PURE_DECLS \
	Pacman_4_27_Source_Pacman_pacmanobstaculo_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PACMAN_API UClass* StaticClass<class Apacmanobstaculo>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Pacman_4_27_Source_Pacman_pacmanobstaculo_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
