// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameFiles/Master_Character.h"

#ifdef ONEOFOURS_Master_Character_generated_h
#error "Master_Character.generated.h already included, missing '#pragma once' in Master_Character.h"
#endif
#define ONEOFOURS_Master_Character_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AMaster_Character ********************************************************
ONEOFOURS_API UClass* Z_Construct_UClass_AMaster_Character_NoRegister();

#define FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAMaster_Character(); \
	friend struct Z_Construct_UClass_AMaster_Character_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend ONEOFOURS_API UClass* Z_Construct_UClass_AMaster_Character_NoRegister(); \
public: \
	DECLARE_CLASS2(AMaster_Character, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OneOfOurs"), Z_Construct_UClass_AMaster_Character_NoRegister) \
	DECLARE_SERIALIZER(AMaster_Character)


#define FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h_12_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AMaster_Character(AMaster_Character&&) = delete; \
	AMaster_Character(const AMaster_Character&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AMaster_Character); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AMaster_Character); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AMaster_Character) \
	NO_API virtual ~AMaster_Character();


#define FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h_9_PROLOG
#define FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h_12_INCLASS_NO_PURE_DECLS \
	FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AMaster_Character;

// ********** End Class AMaster_Character **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
