// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TowerDefenseGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTowerDefenseGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
TOWERDEFENSE_API UClass* Z_Construct_UClass_ATowerDefenseGameMode();
TOWERDEFENSE_API UClass* Z_Construct_UClass_ATowerDefenseGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_TowerDefense();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ATowerDefenseGameMode ****************************************************
void ATowerDefenseGameMode::StaticRegisterNativesATowerDefenseGameMode()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATowerDefenseGameMode;
UClass* ATowerDefenseGameMode::GetPrivateStaticClass()
{
	using TClass = ATowerDefenseGameMode;
	if (!Z_Registration_Info_UClass_ATowerDefenseGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TowerDefenseGameMode"),
			Z_Registration_Info_UClass_ATowerDefenseGameMode.InnerSingleton,
			StaticRegisterNativesATowerDefenseGameMode,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_ATowerDefenseGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_ATowerDefenseGameMode_NoRegister()
{
	return ATowerDefenseGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ATowerDefenseGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple Game Mode for a top-down perspective game\n *  Sets the default gameplay framework classes\n *  Check the Blueprint derived class for the set values\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "TowerDefenseGameMode.h" },
		{ "ModuleRelativePath", "TowerDefenseGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple Game Mode for a top-down perspective game\nSets the default gameplay framework classes\nCheck the Blueprint derived class for the set values" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATowerDefenseGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATowerDefenseGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_TowerDefense,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATowerDefenseGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATowerDefenseGameMode_Statics::ClassParams = {
	&ATowerDefenseGameMode::StaticClass,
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
	0x008003ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATowerDefenseGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ATowerDefenseGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATowerDefenseGameMode()
{
	if (!Z_Registration_Info_UClass_ATowerDefenseGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATowerDefenseGameMode.OuterSingleton, Z_Construct_UClass_ATowerDefenseGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATowerDefenseGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATowerDefenseGameMode);
ATowerDefenseGameMode::~ATowerDefenseGameMode() {}
// ********** End Class ATowerDefenseGameMode ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseGameMode_h__Script_TowerDefense_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATowerDefenseGameMode, ATowerDefenseGameMode::StaticClass, TEXT("ATowerDefenseGameMode"), &Z_Registration_Info_UClass_ATowerDefenseGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATowerDefenseGameMode), 893073755U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseGameMode_h__Script_TowerDefense_1975725718(TEXT("/Script/TowerDefense"),
	Z_CompiledInDeferFile_FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseGameMode_h__Script_TowerDefense_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseGameMode_h__Script_TowerDefense_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
