
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2025-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-Build/Tool_Export.h

// EXPORT  Export files to the product folder
//         If not aCfg.GetDoNotExport

#pragma once

// ===== Local ==============================================================
class CompList;
class Config;
class ToolList;

namespace Tool_Export
{

    extern void CreateTool(ToolList* aTools, const Config& aCfg, CompList* aComps);

}
