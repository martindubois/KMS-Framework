
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/Cfg/MetaData.h
// Library   KMS-A

#pragma once

// ===== Includes ===========================================================
#include <KMS/DI/MetaData.h>

namespace KMS
{
    /// \deprecated
    namespace Cfg
    {

        /// \deprecated
        class MetaData : public DI::MetaData
        {

        public:

            MetaData(const char* aHelp);

            const char* GetHelp() const;

            // ===== DI::MetaData ===========================================
            virtual ~MetaData();

        private:

            const char* mHelp;

        };

    }
}
