// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "OneOfOurs/GameFiles/Master_Character.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeMaster_Character() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
ONEOFOURS_API UClass* Z_Construct_UClass_AMaster_Character();
ONEOFOURS_API UClass* Z_Construct_UClass_AMaster_Character_NoRegister();
UPackage* Z_Construct_UPackage__Script_OneOfOurs();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AMaster_Character ********************************************************
void AMaster_Character::StaticRegisterNativesAMaster_Character()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_AMaster_Character;
UClass* AMaster_Character::GetPrivateStaticClass()
{
	using TClass = AMaster_Character;
	if (!Z_Registration_Info_UClass_AMaster_Character.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("Master_Character"),
			Z_Registration_Info_UClass_AMaster_Character.InnerSingleton,
			StaticRegisterNativesAMaster_Character,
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
	return Z_Registration_Info_UClass_AMaster_Character.InnerSingleton;
}
UClass* Z_Construct_UClass_AMaster_Character_NoRegister()
{
	return AMaster_Character::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AMaster_Character_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "GameFiles/Master_Character.h" },
		{ "ModuleRelativePath", "GameFiles/Master_Character.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMaster_Character>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AMaster_Character_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_OneOfOurs,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMaster_Character_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMaster_Character_Statics::ClassParams = {
	&AMaster_Character::StaticClass,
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
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMaster_Character_Statics::Class_MetaDataParams), Z_Construct_UClass_AMaster_Character_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMaster_Character()
{
	if (!Z_Registration_Info_UClass_AMaster_Character.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMaster_Character.OuterSingleton, Z_Construct_UClass_AMaster_Character_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMaster_Character.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMaster_Character);
AMaster_Character::~AMaster_Character() {}
// ********** End Class AMaster_Character **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h__Script_OneOfOurs_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMaster_Character, AMaster_Character::StaticClass, TEXT("AMaster_Character"), &Z_Registration_Info_UClass_AMaster_Character, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMaster_Character), 2348349042U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h__Script_OneOfOurs_604722254(TEXT("/Script/OneOfOurs"),
	Z_CompiledInDeferFile_FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h__Script_OneOfOurs_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OneOfOurs_Source_OneOfOurs_GameFiles_Master_Character_h__Script_OneOfOurs_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
