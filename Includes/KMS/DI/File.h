
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/DI/File.h
// Library   KMS-A

// External type : FILE* (const char*)
// Internal type : FILE* (str::string)

#pragma once

// ===== C ==================================================================
#include <stdio.h>

// ===== Includes ===========================================================
#include <KMS/DI/String_Expand.h>

namespace KMS
{
    /// \deprecated
    namespace DI
    {

        /// \deprecated
        class File_Ptr : public String_Expand
        {

        public:

            static const char* DEFAULT_MODE;
            static const char* DEFAULT_VALUE;

            File_Ptr(FILE** aPtr, const char* aIn = DEFAULT_VALUE);

            operator FILE * ();

            bool IsOpen() const;

            void SetMode(const char* aMode);

            void Close();

            // ===== String_Expand ==========================================
            using String_Expand::operator =;

            // ===== Object =================================================
            virtual ~File_Ptr();
            virtual bool Clear();

        // Internal

            // ===== Object =================================================
            virtual void Send_OnChanged(void* aData);

        private:

            FILE** mPtr;

            const char* mMode;

        };

        /// \deprecated
        class File final : public File_Ptr
        {

        public:

            static DI::Object* Create();

            File();

            File(FILE* aFile, const char* aIn);

            // ===== File_Ptr ===============================================
            using File_Ptr::operator =;
            using File_Ptr::operator FILE*;

        private:

            FILE* mInternal;

        };

    }
}
