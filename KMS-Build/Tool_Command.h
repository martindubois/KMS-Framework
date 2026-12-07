
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2025-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-Build/Tool_Command.h

// Execute a command
// aPhase  Execute the command

#pragma once

// ===== Includes ===========================================================
#include <KMS/DI/Array.h>

// ===== Local ==============================================================
enum class Phase;
class ToolList;

namespace Tool_Command
{

    extern void CreateTools(ToolList* aTools, const KMS::DI::Array& aCommands, Phase aPhase);

    extern void CreateTool(ToolList* aTools, const char* aCommand, Phase aPhase);

};
