
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-B/Component.h

#pragma once

#include <KMS/Base.h>

#ifdef _KMS_WINDOWS_
    // ===== Windows ========================================================
    #define SECURITY_WIN32
    #include <WinSock2.h>
    #include <Windows.h>
    #include <Ws2ipdef.h>
    #include <security.h>
#endif

// ===== Includes ===========================================================
#include <KMS/Exception.h>
