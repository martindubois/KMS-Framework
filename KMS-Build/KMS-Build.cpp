
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-Build/KMS-Build.cpp

#include "Component.h"

// ===== Includes ===========================================================
#include <KMS/Banner.h>

// ===== Local ==============================================================
#include "../Common/Version.h"

#include "Build.h"

using namespace KMS;

// Entry point
// //////////////////////////////////////////////////////////////////////////

int main(int aCount, const char** aVector)
{
    KMS_BANNER("KMS-Framework", "KMS-Build");

    return Build::Main(aCount, aVector);
}
