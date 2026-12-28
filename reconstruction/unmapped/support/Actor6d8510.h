// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor6d8510, GetMaxWardPower, Helper727fa0, magicCaster: GUESS(low)
#pragma once

#include <cstdint>

float Helper727fa0(const void* a_caster);  // 0x727fa0

struct Actor6d8510
{
    std::uint8_t unk00[0xf8];
    const void* magicCaster;  // 0xf8

    float GetMaxWardPower() const;  // compared: 0x6d8510
};
