
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/Banner.h

#pragma once

// ===== C++ ================================================================
#include <iostream>

// ===== Includes ===========================================================
#include <KMS/Console/Color.h>

// Macros
// //////////////////////////////////////////////////////////////////////////

#define KMS_BANNER(P,C)                                                \
    std::cerr << KMS::Console::Color::BLUE << P << " - " << C << "\n"; \
    std::cerr << "Version " << VERSION << "\n";                        \
    std::cerr << KMS::Console::Color::WHITE << std::endl;
