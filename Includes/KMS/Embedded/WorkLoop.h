
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/Embedded/WorkLoop.h

#pragma once

namespace KMS
{
    namespace Embedded
    {

        class WorkItem;

        class WorkLoop
        {

        public:

            WorkLoop();

            void AddItem(WorkItem* aItem);

            void Loop();

            void Run();

        private:

            NO_COPY(WorkLoop);

            WorkItem* mFirst;

        };

    }
}
