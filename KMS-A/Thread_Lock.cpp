
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-A/Thread_Lock.cpp

// TEST COVERAGE 2022-06-09 Martin Dubois

#include "Component.h"

// ===== Includes ===========================================================
#include <KMS/Thread/Gate.h>

#include <KMS/Thread/Lock.h>

namespace KMS
{
    namespace Thread
    {

        // Public
        // //////////////////////////////////////////////////////////////////

        Lock::Lock(Gate* aGate) : mGate(aGate), mLocked(true)
        {
            assert(nullptr != aGate);

            mGate->Lock();
        }

        Lock::~Lock()
        {
            assert(nullptr != mGate);

            if (mLocked)
            {
                mGate->Unlock();
            }
        }

        void Lock::Relock()
        {
            assert(!mLocked);

            mLocked = true;
            mGate->Lock();
        }

        void Lock::Unlock()
        {
            assert(nullptr != mGate);
            assert(mLocked);

            mGate->Unlock();
            mLocked = false;
        }

    }
}
