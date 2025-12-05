// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TowerDefensePlayerController.h"

#ifdef TOWERDEFENSE_TowerDefensePlayerController_generated_h
#error "TowerDefensePlayerController.generated.h already included, missing '#pragma once' in TowerDefensePlayerController.h"
#endif
#define TOWERDEFENSE_TowerDefensePlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ATowerDefensePlayerController ********************************************
TOWERDEFENSE_API UClass* Z_Construct_UClass_ATowerDefensePlayerController_NoRegister();

#define FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefensePlayerController_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATowerDefensePlayerController(); \
	friend struct Z_Construct_UClass_ATowerDefensePlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TOWERDEFENSE_API UClass* Z_Construct_UClass_ATowerDefensePlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(ATowerDefensePlayerController, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/TowerDefense"), Z_Construct_UClass_ATowerDefensePlayerController_NoRegister) \
	DECLARE_SERIALIZER(ATowerDefensePlayerController)


#define FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefensePlayerController_h_23_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATowerDefensePlayerController(ATowerDefensePlayerController&&) = delete; \
	ATowerDefensePlayerController(const ATowerDefensePlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATowerDefensePlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATowerDefensePlayerController); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ATowerDefensePlayerController) \
	NO_API virtual ~ATowerDefensePlayerController();


#define FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefensePlayerController_h_20_PROLOG
#define FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefensePlayerController_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefensePlayerController_h_23_INCLASS_NO_PURE_DECLS \
	FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefensePlayerController_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATowerDefensePlayerController;

// ********** End Class ATowerDefensePlayerController **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefensePlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
