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
#ifdef LAB05_SEBRODVILLRON_LAB05_SebRodVillRonProjectile_generated_h
#error "LAB05_SebRodVillRonProjectile.generated.h already included, missing '#pragma once' in LAB05_SebRodVillRonProjectile.h"
#endif
#define LAB05_SEBRODVILLRON_LAB05_SebRodVillRonProjectile_generated_h

#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_SPARSE_DATA
#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnHit);


#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnHit);


#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALAB05_SebRodVillRonProjectile(); \
	friend struct Z_Construct_UClass_ALAB05_SebRodVillRonProjectile_Statics; \
public: \
	DECLARE_CLASS(ALAB05_SebRodVillRonProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LAB05_SebRodVillRon"), NO_API) \
	DECLARE_SERIALIZER(ALAB05_SebRodVillRonProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_INCLASS \
private: \
	static void StaticRegisterNativesALAB05_SebRodVillRonProjectile(); \
	friend struct Z_Construct_UClass_ALAB05_SebRodVillRonProjectile_Statics; \
public: \
	DECLARE_CLASS(ALAB05_SebRodVillRonProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LAB05_SebRodVillRon"), NO_API) \
	DECLARE_SERIALIZER(ALAB05_SebRodVillRonProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ALAB05_SebRodVillRonProjectile(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALAB05_SebRodVillRonProjectile) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALAB05_SebRodVillRonProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALAB05_SebRodVillRonProjectile); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALAB05_SebRodVillRonProjectile(ALAB05_SebRodVillRonProjectile&&); \
	NO_API ALAB05_SebRodVillRonProjectile(const ALAB05_SebRodVillRonProjectile&); \
public:


#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALAB05_SebRodVillRonProjectile(ALAB05_SebRodVillRonProjectile&&); \
	NO_API ALAB05_SebRodVillRonProjectile(const ALAB05_SebRodVillRonProjectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALAB05_SebRodVillRonProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALAB05_SebRodVillRonProjectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ALAB05_SebRodVillRonProjectile)


#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ProjectileMesh() { return STRUCT_OFFSET(ALAB05_SebRodVillRonProjectile, ProjectileMesh); } \
	FORCEINLINE static uint32 __PPO__ProjectileMovement() { return STRUCT_OFFSET(ALAB05_SebRodVillRonProjectile, ProjectileMovement); }


#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_12_PROLOG
#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_SPARSE_DATA \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_RPC_WRAPPERS \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_INCLASS \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_SPARSE_DATA \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_INCLASS_NO_PURE_DECLS \
	LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LAB05_SEBRODVILLRON_API UClass* StaticClass<class ALAB05_SebRodVillRonProjectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID LAB05_SebRodVillRon_Source_LAB05_SebRodVillRon_LAB05_SebRodVillRonProjectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
