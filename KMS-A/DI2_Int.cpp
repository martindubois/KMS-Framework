
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2025-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-A/DI2_Int.cpp

#include "Component.h"

// ===== Includes ===========================================================
#include <KMS/DI2/Int.h>

// ===== Local ==============================================================
#include "DI2_Regex.h"

namespace KMS
{
    namespace DI2
    {

        const Int<int64_t> TYPE_INT64;
        const Int<int32_t> TYPE_INT32;
        const Int<int16_t> TYPE_INT16;
        const Int<int8_t > TYPE_INT8;

        const std::regex Int_REGEX_OP_VALUE_C2(DI2_Regex_BEGIN DI2_Regex_OP_C1      DI2_Regex_SPACE "(\\-?\\d+)" DI2_Regex_SPACE);
        const std::regex Int_REGEX_VALUE_C1   (DI2_Regex_BEGIN DI2_Regex_ASSIGN_OPT DI2_Regex_SPACE "(\\-?\\d+)" DI2_Regex_SPACE);

    }
}
