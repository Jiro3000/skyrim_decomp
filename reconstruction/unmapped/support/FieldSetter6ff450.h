// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FieldSetter6ff450, Target6ff450, SetValue, target, value: GUESS(low)
#pragma once

#include <cstdint>

struct Target6ff450
{
    std::uint8_t unk00[0x350];
    std::uint32_t value;  // 0x350
};

struct FieldSetter6ff450
{
    std::uint8_t unk00[0x10];
    Target6ff450* target;  // 0x10

    void SetValue(const std::uint32_t* a_value);  // compared: 0x6ff450
};
