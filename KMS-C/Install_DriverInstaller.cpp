
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-C/Install_DriverInstaller.cpp

#include "Component.h"

// ===== Includes ===========================================================
#include <KMS/Cfg/MetaData.h>

#include <KMS/Install/DriverInstaller.h>

// Constants
// //////////////////////////////////////////////////////////////////////////

static const KMS::Cfg::MetaData MD_UNINSTALL_DRIVER("UninstallDriver = false | true");

namespace KMS
{
    namespace Install
    {

        // Public
        // //////////////////////////////////////////////////////////////////

        const bool DriverInstaller::UNINSTALL_DRIVER_DEFAULT = false;

        DriverInstaller::DriverInstaller()
            : mUninstallDriver(UNINSTALL_DRIVER_DEFAULT)
        {
            Ptr_OF<DI::Object> lEntry;

            lEntry.Set(&mUninstallDriver, false);  AddEntry("UninstallDriver", lEntry, &MD_UNINSTALL_DRIVER);

            Construct_OSDep();
        }

        void DriverInstaller::Run()
        {
            if (mUninstallDriver)
            {
                UninstallDriver();
            }
            else
            {
                Run_OSDep();
            }
        }

    }
}
