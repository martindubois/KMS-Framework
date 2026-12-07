
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-B-Test/Component.h

#pragma once

#include <KMS/Base.h>

#ifdef _KMS_WINDOWS_
    // ===== Windows ========================================================
    #include <WinSock2.h>
    #include <Windows.h>
    #include <Ws2ipdef.h>
#endif

// ===== Includes ===========================================================
#include <KMS/Cfg/Configurator.h>
#include <KMS/Exception.h>
#include <KMS/Test/Test.h>
