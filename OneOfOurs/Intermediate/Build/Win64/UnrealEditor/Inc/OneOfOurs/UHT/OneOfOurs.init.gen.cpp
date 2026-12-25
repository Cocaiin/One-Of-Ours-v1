// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeOneOfOurs_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_OneOfOurs;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_OneOfOurs()
	{
		if (!Z_Registration_Info_UPackage__Script_OneOfOurs.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/OneOfOurs",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000000,
				0x093405FB,
				0x079D452B,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_OneOfOurs.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_OneOfOurs.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_OneOfOurs(Z_Construct_UPackage__Script_OneOfOurs, TEXT("/Script/OneOfOurs"), Z_Registration_Info_UPackage__Script_OneOfOurs, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x093405FB, 0x079D452B));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
