// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LAB05_SebRodVillRon/LAB05_SebRodVillRonGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLAB05_SebRodVillRonGameMode() {}
// Cross Module References
	LAB05_SEBRODVILLRON_API UClass* Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_NoRegister();
	LAB05_SEBRODVILLRON_API UClass* Z_Construct_UClass_ALAB05_SebRodVillRonGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_LAB05_SebRodVillRon();
// End Cross Module References
	void ALAB05_SebRodVillRonGameMode::StaticRegisterNativesALAB05_SebRodVillRonGameMode()
	{
	}
	UClass* Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_NoRegister()
	{
		return ALAB05_SebRodVillRonGameMode::StaticClass();
	}
	struct Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_LAB05_SebRodVillRon,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "LAB05_SebRodVillRonGameMode.h" },
		{ "ModuleRelativePath", "LAB05_SebRodVillRonGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALAB05_SebRodVillRonGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_Statics::ClassParams = {
		&ALAB05_SebRodVillRonGameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ALAB05_SebRodVillRonGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ALAB05_SebRodVillRonGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ALAB05_SebRodVillRonGameMode, 44982841);
	template<> LAB05_SEBRODVILLRON_API UClass* StaticClass<ALAB05_SebRodVillRonGameMode>()
	{
		return ALAB05_SebRodVillRonGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ALAB05_SebRodVillRonGameMode(Z_Construct_UClass_ALAB05_SebRodVillRonGameMode, &ALAB05_SebRodVillRonGameMode::StaticClass, TEXT("/Script/LAB05_SebRodVillRon"), TEXT("ALAB05_SebRodVillRonGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ALAB05_SebRodVillRonGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
