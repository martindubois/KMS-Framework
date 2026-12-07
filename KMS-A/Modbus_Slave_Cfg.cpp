
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2023-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-A/Modbus_Slave_Cfg.cpp

#include "Component.h"

// ===== Includes ===========================================================
#include <KMS/Cfg/MetaData.h>

#include <KMS/Modbus/Slave_Cfg.h>

// Constants
// //////////////////////////////////////////////////////////////////////////

static const KMS::Cfg::MetaData MD_DEVICE_ADDRESS("DeviceAddress = {Address}");

namespace KMS
{
    namespace Modbus
    {

        // Protected
        // //////////////////////////////////////////////////////////////////

        Slave_Cfg::Slave_Cfg(Slave* aSlave) : mDeviceAddress(&aSlave->mDeviceAddress)
        {
            Ptr_OF<DI::Object> lEntry;

            lEntry.Set(&mDeviceAddress, false); AddEntry("DeviceAddress", lEntry, &MD_DEVICE_ADDRESS);
        }

    }
}
