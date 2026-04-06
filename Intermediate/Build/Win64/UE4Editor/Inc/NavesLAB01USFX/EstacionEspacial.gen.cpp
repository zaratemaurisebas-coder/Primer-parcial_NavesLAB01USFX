// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesLAB01USFX/EstacionEspacial.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEstacionEspacial() {}
// Cross Module References
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AEstacionEspacial_NoRegister();
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AEstacionEspacial();
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AObjetoEspacial();
	UPackage* Z_Construct_UPackage__Script_NavesLAB01USFX();
// End Cross Module References
	void AEstacionEspacial::StaticRegisterNativesAEstacionEspacial()
	{
	}
	UClass* Z_Construct_UClass_AEstacionEspacial_NoRegister()
	{
		return AEstacionEspacial::StaticClass();
	}
	struct Z_Construct_UClass_AEstacionEspacial_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEstacionEspacial_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AObjetoEspacial,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesLAB01USFX,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEstacionEspacial_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "EstacionEspacial.h" },
		{ "ModuleRelativePath", "EstacionEspacial.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEstacionEspacial_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEstacionEspacial>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEstacionEspacial_Statics::ClassParams = {
		&AEstacionEspacial::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AEstacionEspacial_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEstacionEspacial_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEstacionEspacial()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEstacionEspacial_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEstacionEspacial, 2388741827);
	template<> NAVESLAB01USFX_API UClass* StaticClass<AEstacionEspacial>()
	{
		return AEstacionEspacial::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEstacionEspacial(Z_Construct_UClass_AEstacionEspacial, &AEstacionEspacial::StaticClass, TEXT("/Script/NavesLAB01USFX"), TEXT("AEstacionEspacial"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEstacionEspacial);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
