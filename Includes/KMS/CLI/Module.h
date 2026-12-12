
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/Module.h
// Library   KMS-A

#pragma once

// ===== Includes ===========================================================
#include <KMS/CLI/ICommandParser.h>

namespace KMS
{
    /// \deprecated
    namespace CLI
    {

        /// \deprecated
        class Module : public ICommandParser
        {

        public:

            static const int UNKNOWN_COMMAND;

            virtual void DisplayHelp(FILE* aOut) const = 0;

        protected:

            Module();

        };

    }
}
