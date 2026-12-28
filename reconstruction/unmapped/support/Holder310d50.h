// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Holder310d50, Helper2c2f70, Invoke, target: GUESS(low)
#pragma once

#include <cstdint>

void Helper2c2f70(void* a_target, void* a_arg);  // 0x2c2f70

struct Holder310d50
{
    std::uint8_t unk00[0x88];
    void* target;  // 0x88

    void Invoke(void* a_arg);  // compared: 0x310d50
};
