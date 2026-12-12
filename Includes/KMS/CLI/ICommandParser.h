
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2024-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/ICommandParser.h

#pragma once

namespace KMS
{
    /// \deprecated
    namespace CLI
    {

        class CommandLine;

        /// \deprecated
        class ICommandParser
        {

        public:

            // Exception  CLI_COMMAND_INVALID
            virtual int ExecuteCommand(CLI::CommandLine* aCmd) = 0;

        };

    }
}
