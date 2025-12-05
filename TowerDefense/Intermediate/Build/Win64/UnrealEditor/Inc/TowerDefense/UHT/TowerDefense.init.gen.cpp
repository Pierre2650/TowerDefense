// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTowerDefense_init() {}
	TOWERDEFENSE_API UFunction* Z_Construct_UDelegateFunction_TowerDefense_OnUnitMoveCompletedDelegate__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_TowerDefense;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_TowerDefense()
	{
		if (!Z_Registration_Info_UPackage__Script_TowerDefense.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_TowerDefense_OnUnitMoveCompletedDelegate__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/TowerDefense",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x702C8F79,
				0x6AF8675B,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_TowerDefense.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_TowerDefense.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_TowerDefense(Z_Construct_UPackage__Script_TowerDefense, TEXT("/Script/TowerDefense"), Z_Registration_Info_UPackage__Script_TowerDefense, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x702C8F79, 0x6AF8675B));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
