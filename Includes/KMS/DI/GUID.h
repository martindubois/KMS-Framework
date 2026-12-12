
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/DI/GUID.h
// Library   KMS-A

// External type : GUID (const char*)
// Internal type : GUID (String_ASCII)

#pragma once

// ===== C ==================================================================
#include <stdio.h>

// ===== Includes ===========================================================
#include <KMS/DI/String.h>

namespace KMS
{
    /// \deprecated
    namespace DI
    {

        /// \deprecated
        class GUID_Ptr : public Value
        {

        public:

            static const ::GUID DEFAULT_VALUE;

            GUID_Ptr(::GUID* aPtr);

            void operator = (const ::GUID& aIn);

            operator const ::GUID& () const;

            bool IsValid() const;

            // ===== Value ==================================================
            virtual unsigned int Get(char* aOut, unsigned int aOutSize_byte) const;
            virtual void         Set(const char* aIn);
            virtual bool         Set_Try(const char* aIn);

            // ===== Object =================================================
            virtual bool Clear();

        private:

            GUID* mPtr;

        };

        /// \deprecated
        class GUID final : public GUID_Ptr
        {

        public:

            static DI::Object* Create();

            GUID(const ::GUID& aG = DEFAULT_VALUE);

            // ===== GUID_Ptr ===============================================
            using GUID_Ptr::operator =;
            using GUID_Ptr::operator const ::GUID&;

        private:
        
            ::GUID mInternal;

        };

    }
}
