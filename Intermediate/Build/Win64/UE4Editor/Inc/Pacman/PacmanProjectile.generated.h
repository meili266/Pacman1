// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UPrimitiveComponent;
class AActor;
struct FVector;
struct FHitResult;
#ifdef PACMAN_PacmanProjectile_generated_h
#error "PacmanProjectile.generated.h already included, missing '#pragma once' in PacmanProjectile.h"
#endif
#define PACMAN_PacmanProjectile_generated_h

#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_SPARSE_DATA
#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnHit);


#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnHit);


#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPacmanProjectile(); \
	friend struct Z_Construct_UClass_APacmanProjectile_Statics; \
public: \
	DECLARE_CLASS(APacmanProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Pacman"), NO_API) \
	DECLARE_SERIALIZER(APacmanProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_INCLASS \
private: \
	static void StaticRegisterNativesAPacmanProjectile(); \
	friend struct Z_Construct_UClass_APacmanProjectile_Statics; \
public: \
	DECLARE_CLASS(APacmanProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Pacman"), NO_API) \
	DECLARE_SERIALIZER(APacmanProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APacmanProjectile(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APacmanProjectile) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APacmanProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APacmanProjectile); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APacmanProjectile(APacmanProjectile&&); \
	NO_API APacmanProjectile(const APacmanProjectile&); \
public:


#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APacmanProjectile(APacmanProjectile&&); \
	NO_API APacmanProjectile(const APacmanProjectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APacmanProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APacmanProjectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APacmanProjectile)


#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ProjectileMesh() { return STRUCT_OFFSET(APacmanProjectile, ProjectileMesh); } \
	FORCEINLINE static uint32 __PPO__ProjectileMovement() { return STRUCT_OFFSET(APacmanProjectile, ProjectileMovement); }


#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_12_PROLOG
#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_SPARSE_DATA \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_RPC_WRAPPERS \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_INCLASS \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_SPARSE_DATA \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_INCLASS_NO_PURE_DECLS \
	Pacman_4_27_Source_Pacman_PacmanProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PACMAN_API UClass* StaticClass<class APacmanProjectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Pacman_4_27_Source_Pacman_PacmanProjectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
