
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/DI/NetAddress.h
// Library   KMS-B

// External type : Net::Address (const char*)
// Internal type : Net::Address (String_ASCII)

#pragma once

// ===== Includes ===========================================================
#include <KMS/DI/String_Expand.h>
#include <KMS/Net/Address.h>

namespace KMS
{
    /// \deprecated
    namespace DI
    {

        /// \deprecated
        class NetAddress final : public String_Expand
        {

        public:

            static const Net::Address DEFAULT_VALUE;

            static DI::Object* Create();

            NetAddress();

            NetAddress(const char* aIn);

            void operator = (const Net::Address& aIn);

            operator const Net::Address& () const;

            const Net::Address& Get() const;

            Net::Address& Get();

            // ===== Value ==================================================
            virtual void Set(const char* aIn);

        // Internal

            Net::Address mInternal;

        };

    }
}
