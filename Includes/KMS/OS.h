
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/OS.h

#pragma once

namespace KMS
{
    namespace OS
    {

        uint32_t GetProcessId();

        uint64_t GetSystemTime();

        uint32_t GetThreadId();

    }
}
