
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2025-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      KMS-Build/Comp_Binary_W.cpp

#include "Component.h"

// ==== Local ===============================================================
#include "Comp_Archive.h"
#include "Comp_File_ToPackage.h"
#include "Config.h"
#include "Phase.h"
#include "Tool_Make.h"
#include "Tool_VisualStudio_W.h"

#include "Comp_Binary.h"

// Static function declarations
// //////////////////////////////////////////////////////////////////////////

static void CreateComponents_Embedded(CompList* aComps, const Config& aCfg, const char* aBinary, const char* aConfigurations, const char* aProcessors);

namespace Comp_Binary
{

    // Function
    // //////////////////////////////////////////////////////////////////////

    void CreateComponents_OSDep(CompList* aComps, const Config& aCfg, const char* aBinary, const char* aConfiguration, const char* aProcessor)
    {
        assert(nullptr != aBinary);

        if (aCfg.IsEmbedded())
        {
            CreateComponents_Embedded(aComps, aCfg, aBinary, aConfiguration, aProcessor);
        }
        else
        {
            char lDst[PATH_LENGTH];

            Comp_Archive::GetBinaryFolder(lDst, sizeof(lDst), aConfiguration, aProcessor);

            unsigned int i = 0;
            while (nullptr != Tool_VisualStudio::BINARY_OUTPUT_EXTENSIONS[i])
            {
                char lFileName[PATH_LENGTH];

                sprintf_s(lFileName, "%s%s", aBinary, Tool_VisualStudio::BINARY_OUTPUT_EXTENSIONS[i]);

                auto lSrc = Tool_VisualStudio::GetOutDir(aConfiguration, aProcessor);
                Comp_File_ToPackage::CreateComponent(aComps, aCfg, lSrc, lDst, lFileName, Phase::TEST);

                i++;
            }
        }
    }

}

// Static functions
// //////////////////////////////////////////////////////////////////////////

void CreateComponents_Embedded(CompList* aComps, const Config& aCfg, const char* aBinary, const char* aConfiguration, const char* aProcessor)
{
    assert(nullptr != aBinary);

    char lDst[PATH_LENGTH];

    Comp_Archive::GetBinaryFolder(lDst, sizeof(lDst), aConfiguration, aProcessor);

    unsigned int i = 0;
    while (nullptr != Tool_Make::EMBEDDED_BINARY_OUTPUT_EXTENSIONS[i])
    {
        char lFileName[PATH_LENGTH];

        sprintf_s(lFileName, "%s%s", aBinary, Tool_Make::EMBEDDED_BINARY_OUTPUT_EXTENSIONS[i]);

        auto lSrc = Tool_VisualStudio::GetOutDir(aConfiguration, aProcessor);
        Comp_File_ToPackage::CreateComponent(aComps, aCfg, lSrc, lDst, lFileName, Phase::TEST);

        i++;
    }
}
