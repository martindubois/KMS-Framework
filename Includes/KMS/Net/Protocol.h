
// Author    KMS - Martin Dubois, P. Eng.
// Copyright (C) 2025-2026 KMS
// License   MIT-O https://opensource.org/license/mit-0
// Product   KMS-Framework
// File      Includes/KMS/Net/Protocol.h
// Library   KMS-B

#pragma once

namespace KMS
{
    namespace Net
    {

        enum class Protocol
        {
            UNKNOWN = 0,

            ARPv4,
            ARPv6,
            FTP,
            HTTP,
            HTTPS,
            ICMP,
            IGMP,
            IPv4,
            IPv6,
            UDP,
            TCP,
        };

    }
}
