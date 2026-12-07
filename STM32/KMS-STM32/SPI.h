
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2022-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      STM32/KMS-STM32/SPI.h

#pragma once

// ===== STM ================================================================
#include <stm32f3xx.h>

// ===== Includes ===========================================================
#include <KMS/Embedded/SPI.h>

class SPI : public KMS::Embedded::SPI
{

public:

    SPI();

    void Init(uint8_t aSPI);

    void OnInterrupt();

    // ===== KMS::Embedded::SPI =============================================
    virtual void Slave_Connect(ISlave* aSlave);
    virtual void Slave_Disconnect();

private:

    SPI_TypeDef* mSPI;

};
