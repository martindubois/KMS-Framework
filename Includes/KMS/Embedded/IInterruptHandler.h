
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/Embedded/IInterruptHandler.h

#pragma once

namespace KMS
{
    namespace Embedded
    {

        class IInterruptHandler
        {

        public:

            virtual void OnInterrupt(uint8_t aIndex, uint8_t aLevel) = 0;

        };

    }
}
