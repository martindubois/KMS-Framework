
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2023-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/Modbus/Master_Cfg.h

#pragma once

// ===== Includes ===========================================================
#include <KMS/DI/Dictionary.h>
#include <KMS/DI/UInt.h>

namespace KMS
{
    namespace Modbus
    {

        class Master;

        class Master_Cfg final : public DI::Dictionary
        {

        private:

            DI::UInt_Ptr<uint8_t> mDeviceAddress;
            DI::UInt_Ptr<uint8_t> mRetryCount;

        public:

            Master_Cfg(Master* aMaster);

            // ===== DI::Container ==========================================
            virtual void Validate() const;

        private:

            NO_COPY(Master_Cfg);

        };

    }
}
