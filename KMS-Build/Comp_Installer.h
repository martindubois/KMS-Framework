
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2025-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-Build/Comp_Installer.h

// Software installer
// VERIFY   Verify Inno Setup is installed
// PACKAGE  Create the intaller
// EXPORT   Verify the installer exist
//          Copy the installer to the product folder

#pragma once

// ===== Includes ===========================================================
#include <KMS/DI/Array.h>

// ===== Local ==============================================================
class CompList;
class Config;
class ToolList;

namespace Comp_Installer
{

    extern void CreateComponentsAndTools(CompList* aComps, ToolList* aTools, const Config& aCfg, const KMS::DI::Array& aProcessors);

    extern void CreateComponentAndTool_OSDep(CompList* aComps, ToolList* aTools, const Config& aCfg, const char* aProcessors);

};
