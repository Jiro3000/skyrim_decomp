// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FieldSetter701590, Target701590, SetValue, target, value: GUESS(low)
#pragma once

#include <cstdint>

struct Target701590
{
    std::uint8_t unk00[0x36c];
    std::uint32_t value;  // 0x36c
};

struct FieldSetter701590
{
    std::uint8_t unk00[0x10];
    Target701590* target;  // 0x10

    void SetValue(const std::uint32_t* a_value);  // compared: 0x701590
};
