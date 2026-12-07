
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-A/DAC_AnalogInputConverter.cpp

#include "Component.h"

// ===== Includes ===========================================================
#include <KMS/DAQ/AnalogInputConverter.h>

namespace KMS
{
    namespace DAQ
    {

        // Public
        // //////////////////////////////////////////////////////////////////

        AnalogInputConverter::AnalogInputConverter(IAnalogInputs* aInterface) : mInterface(aInterface)
        {
            assert(nullptr != aInterface);
        }

        // ===== IAnalogInputes =============================================
        AnalogValue AnalogInputConverter::AI_Read(Id aId)
        {
            assert(nullptr != mInterface);

            return Scale(aId, mInterface->AI_Read(aId));
        }

        AnalogValue_Raw AnalogInputConverter::AI_Read_Raw(Id aId)
        {
            assert(nullptr != mInterface);

            return mInterface->AI_Read_Raw(aId);
        }

    }
}
