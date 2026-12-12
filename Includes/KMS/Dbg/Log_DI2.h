
// License MIT-O https://opensource.org/license/mit-0
// Product KMS-Framework
// Library KMS-A

/// \author    KMS - Martin Dubois, P. Eng.
/// \copyright Copyright &copy; 2026 KMS
/// \file      Includes/KMS/Dbg/Log_DI2.h

#pragma once

// ===== Includes ===========================================================
#include <KMS/DI2/Struct.h>

namespace KMS
{
    namespace Dbg
    {

        /// \brief Field list
        /// \see Log_Config
        extern const DI2::Struct_Field Log_Config_FIELDS[5];

        /// \brief The `DI2` type description for `Log_Config`
        /// \see Log_Config
        extern const DI2::Struct<Log_Config_FIELDS> Log_Config_TYPE;

    }
}
