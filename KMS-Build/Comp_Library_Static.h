
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2025-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-Build/Comp_Library_Static.h

// TEST     Verify the file exist (See Comp_File_ToPackage)
// PACKAGE  Copy file to the temporary folder (See Comp_File_ToPackage)

#pragma once

// ===== Includes ===========================================================
#include <KMS/DI/Array.h>

// ===== Local ==============================================================
class CompList;
class Config;

namespace Comp_Library_Static
{

    extern void CreateComponents(CompList* aComps, const Config& aCfg, const KMS::DI::Array& aLibrary, const KMS::DI::Array& aConfigurations, const KMS::DI::Array& aProcessors, bool aDynamic);

    extern void CreateComponents_OSDep(CompList* aComps, const Config& aCfg, const char* aLibrary, const char* aConfiguration, const char* aProcessor, bool aDynamic);
    
};
