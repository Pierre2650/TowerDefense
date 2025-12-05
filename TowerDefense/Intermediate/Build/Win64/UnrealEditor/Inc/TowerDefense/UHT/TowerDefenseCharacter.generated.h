// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TowerDefenseCharacter.h"

#ifdef TOWERDEFENSE_TowerDefenseCharacter_generated_h
#error "TowerDefenseCharacter.generated.h already included, missing '#pragma once' in TowerDefenseCharacter.h"
#endif
#define TOWERDEFENSE_TowerDefenseCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ATowerDefenseCharacter ***************************************************
TOWERDEFENSE_API UClass* Z_Construct_UClass_ATowerDefenseCharacter_NoRegister();

#define FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseCharacter_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATowerDefenseCharacter(); \
	friend struct Z_Construct_UClass_ATowerDefenseCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TOWERDEFENSE_API UClass* Z_Construct_UClass_ATowerDefenseCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(ATowerDefenseCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/TowerDefense"), Z_Construct_UClass_ATowerDefenseCharacter_NoRegister) \
	DECLARE_SERIALIZER(ATowerDefenseCharacter)


#define FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseCharacter_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATowerDefenseCharacter(ATowerDefenseCharacter&&) = delete; \
	ATowerDefenseCharacter(const ATowerDefenseCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATowerDefenseCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATowerDefenseCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ATowerDefenseCharacter) \
	NO_API virtual ~ATowerDefenseCharacter();


#define FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseCharacter_h_12_PROLOG
#define FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseCharacter_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseCharacter_h_15_INCLASS_NO_PURE_DECLS \
	FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseCharacter_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATowerDefenseCharacter;

// ********** End Class ATowerDefenseCharacter *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_jlarmat_Documents_GitHub_TowerDefense_TowerDefense_Source_TowerDefense_TowerDefenseCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
