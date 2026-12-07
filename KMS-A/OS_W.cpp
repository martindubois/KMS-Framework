
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-A/OS.cpp

#include "Component.h"

// ===== Windows ============================================================
#include <Windows.h>

// ===== Includes ===========================================================
#include <KMS/OS.h>

namespace KMS
{
    namespace OS
    {

        // Functions
        // //////////////////////////////////////////////////////////////////

        uint32_t GetProcessId() { return GetCurrentProcessId(); }

        uint64_t GetSystemTime()
        {
            uint64_t lResult;

            GetSystemTimePreciseAsFileTime(reinterpret_cast<FILETIME*>(&lResult));

            return lResult;
        }

        uint32_t GetThreadId() { return GetCurrentThreadId(); }

    }
}
