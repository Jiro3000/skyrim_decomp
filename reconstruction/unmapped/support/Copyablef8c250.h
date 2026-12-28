// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Copyablef8c250, Block16, low, high, CopyBasef63370, CopyTo, extra: GUESS(low)
#pragma once

#include <cstdint>

struct Block16
{
    std::uint64_t low;   // 0x00
    std::uint64_t high;  // 0x08
};

struct Copyablef8c250
{
    std::uint8_t unk00[0x48];
    Block16 extra;  // 0x48

    void CopyTo(Copyablef8c250* a_dst) const;  // compared: 0xf8c250
};

void CopyBasef63370(const Copyablef8c250* a_src, Copyablef8c250* a_dst);  // 0xf63370
