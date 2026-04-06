// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesLAB01USFX/ObjetoEspacial.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeObjetoEspacial() {}
// Cross Module References
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AObjetoEspacial_NoRegister();
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AObjetoEspacial();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesLAB01USFX();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void AObjetoEspacial::StaticRegisterNativesAObjetoEspacial()
	{
	}
	UClass* Z_Construct_UClass_AObjetoEspacial_NoRegister()
	{
		return AObjetoEspacial::StaticClass();
	}
	struct Z_Construct_UClass_AObjetoEspacial_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Malla_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_Malla;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AObjetoEspacial_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesLAB01USFX,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AObjetoEspacial_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ObjetoEspacial.h" },
		{ "ModuleRelativePath", "ObjetoEspacial.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AObjetoEspacial_Statics::NewProp_Malla_MetaData[] = {
		{ "Category", "Objeto Espacial" },
		{ "Comment", "// Encapsulamiento: atributos protegidos\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ObjetoEspacial.h" },
		{ "ToolTip", "Encapsulamiento: atributos protegidos" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AObjetoEspacial_Statics::NewProp_Malla = { "Malla", nullptr, (EPropertyFlags)0x00200800000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AObjetoEspacial, Malla), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AObjetoEspacial_Statics::NewProp_Malla_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AObjetoEspacial_Statics::NewProp_Malla_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AObjetoEspacial_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AObjetoEspacial_Statics::NewProp_Malla,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AObjetoEspacial_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AObjetoEspacial>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AObjetoEspacial_Statics::ClassParams = {
		&AObjetoEspacial::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AObjetoEspacial_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AObjetoEspacial_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AObjetoEspacial_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AObjetoEspacial_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AObjetoEspacial()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AObjetoEspacial_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AObjetoEspacial, 1585510517);
	template<> NAVESLAB01USFX_API UClass* StaticClass<AObjetoEspacial>()
	{
		return AObjetoEspacial::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AObjetoEspacial(Z_Construct_UClass_AObjetoEspacial, &AObjetoEspacial::StaticClass, TEXT("/Script/NavesLAB01USFX"), TEXT("AObjetoEspacial"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AObjetoEspacial);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
