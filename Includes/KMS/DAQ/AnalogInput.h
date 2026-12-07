
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/DAQ/AnalogInput.h

#pragma once

// ===== Includes ===========================================================
#include <KMS/DAQ/DAQ.h>

namespace KMS
{
    namespace DAQ
    {

        class IAnalogInputs;

        class AnalogInput final
        {

        public:

            AnalogInput();
            AnalogInput(IAnalogInputs* aInterface, Id aId);

            void operator = (const AnalogInput& aIn);

            AnalogValue Read();

            AnalogValue_Raw Read_Raw();

        private:

            Id             mId;
            IAnalogInputs* mInterface;

        };

    }
}
