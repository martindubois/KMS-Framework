
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-A/Embedded_SPI.cpp

#include "Component.h"

// ===== Includes ===========================================================
#include <KMS/Embedded/Assert.h>

namespace KMS
{
    namespace Embedded
    {

        #ifdef DEBUG

            volatile uint16_t gAssertFailure_Line;

            // Functions
            // //////////////////////////////////////////////////////////////

            void AssertFailure(uint16_t aLine)
            {
                gAssertFailure_Line = aLine;

                while (0 != gAssertFailure_Line) {}
            }

        #endif

    }
}
