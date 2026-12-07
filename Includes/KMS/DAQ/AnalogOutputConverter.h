
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/DAQ/AnalogOutputConverter.h

#pragma once

// ===== Includes ===========================================================
#include <KMS/DAQ/AnalogConverter.h>
#include <KMS/DAQ/IAnalogOutputs.h>

namespace KMS
{
    namespace DAQ
    {

        class AnalogOutputConverter final : public AnalogConverter, public IAnalogOutputs
        {

        public:

            AnalogOutputConverter(IAnalogOutputs* aInterface);

            // ===== IAnalogOutputs =========================================
            virtual AnalogValue     AO_Get      (Id aId) const;
            virtual AnalogValue_Raw AO_Get_Raw  (Id aId) const;
            virtual void            AO_Write    (Id aId, AnalogValue     aValue);
            virtual void            AO_Write_Raw(Id aId, AnalogValue_Raw aValue);

        private:

            IAnalogOutputs* mInterface;

        };

    }
}
