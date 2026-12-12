
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/DI/Boolean.h
// Status    PROD_READY
// Library   KMS-A

// External type : bool
// Internal type : bool

#pragma once

// ===== Includes ===========================================================
#include <KMS/DI/Value.h>

namespace KMS
{
    /// \deprecated
    namespace DI
    {

        /// \deprecated
        class Boolean_Ptr : public Value
        {

        public:

            static const bool DEFAULT_VALUE;

            Boolean_Ptr(bool* aPtr);

            void operator = (bool aIn);

            operator bool () const;

            bool Get() const;

            void Set(bool aIn = true);

            // ===== Value ==================================================
            virtual unsigned int Get(char* aOut, unsigned int aOutSize_byte) const;
            virtual void         Set(const char* aIn);
            virtual bool         Set_Try(const char* aIn);

            // ===== Object =================================================
            virtual bool Clear();

        private:

            bool* mPtr;

        };

        /// \deprecated
        class Boolean final : public Boolean_Ptr
        {

        public:

            static DI::Object* Create();

            Boolean(bool aIn = DEFAULT_VALUE);

            // ===== Boolean_Ptr ============================================
            using Boolean_Ptr::operator =;
            using Boolean_Ptr::operator bool;

        private:

            bool mInternal;

        };

    }
}
