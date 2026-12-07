
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/SafeAPI.h

#pragma once

// ===== Includes ===========================================================
#include <KMS/Base.h>

// Macros
// //////////////////////////////////////////////////////////////////////////

#ifdef _KMS_WINDOWS_

    #define SizeInfo(V)  , static_cast<unsigned int>(sizeof(V) - 1)
    #define SizeInfoV(V) , ((V) - 1)

#endif

#if defined( _KMS_DARWIN_ ) || defined( _KMS_LINUX_ )

    #define SizeInfo(V)
    #define SizeInfoV(V)

#endif
