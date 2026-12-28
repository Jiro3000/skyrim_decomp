// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function81f4b0, Item81f240, GetItem81f240, flag: GUESS(low)
#pragma once

#include <cstdint>

struct Item81f240
{
    std::uint8_t unk00[0x0a];
    std::uint8_t flag;  // 0x0a
};

Item81f240* GetItem81f240();  // 0x81f240

void Function81f4b0();  // compared: 0x81f4b0
