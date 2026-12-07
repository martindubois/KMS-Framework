
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2024-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/Embedded/Log.h

#pragma once

namespace KMS
{
    namespace Embedded
    {

        class IFile;

        class LogEntry
        {

        public:

            static const uint8_t LEVEL_ERROR;
            static const uint8_t LEVEL_WARNING;
            static const uint8_t LEVEL_INFO;

            LogEntry();

        // Internal

            uint16_t GetNumero() const;

            void Set(uint8_t aLevel, uint16_t aNumero, uint32_t aTime, uint32_t aVal0, uint32_t aVal1);

            bool Load(IFile* aFile);
            
            bool Save(IFile* aFile) const;

        private:

            uint32_t mValues[2];
            uint32_t mTime;
            uint16_t mNumero;
            uint8_t  mLevel;
            uint8_t  mReserved0[1];

        };

        class Log
        {

        public:

            Log(LogEntry* aVector, uint16_t aLength);

            void Clear();

            void AddEntry(uint8_t aLevel, uint16_t mNumero, uint32_t aTime = 0, uint32_t aVal0 = 0, uint32_t aVal1 = 0);

            uint16_t GetEntryCount() const;

            // aIndex  0  Last entry
            const LogEntry* GetEntry(uint16_t aIndex) const;

            void Load(IFile* aFile);

            bool Save(IFile* aFile);

        private:

            uint16_t mCount;
            uint16_t mLast;

            LogEntry* mVector;
            uint16_t  mVectorLength;

        };

    }
}
