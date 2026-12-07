
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-A/DAC_AnalogInput.cpp

#include "Component.h"

// ===== Includes ===========================================================
#include <KMS/DAQ/IAnalogInputs.h>

#include <KMS/DAQ/AnalogInput.h>

namespace KMS
{
    namespace DAQ
    {

        // Public
        // //////////////////////////////////////////////////////////////////

        AnalogInput::AnalogInput() : mId(0), mInterface(nullptr) {}

        AnalogInput::AnalogInput(IAnalogInputs* aInterface, Id aId) : mId(aId), mInterface(aInterface)
        {
            // assert(nullptr != aInterface);
        }

        void AnalogInput::operator = (const AnalogInput& aIn)
        {
            mId        = aIn.mId;
            mInterface = aIn.mInterface;
        }

        AnalogValue AnalogInput::Read() { return mInterface->AI_Read(mId); }

        AnalogValue_Raw AnalogInput::Read_Raw() { return mInterface->AI_Read_Raw(mId); }

    }
}
