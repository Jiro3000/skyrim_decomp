// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefHolder10b40b0, Retainer10b40b0, Outer10b40b0, Inner10b40b0, AddRef, refCount, inner, outer, node: GUESS(low)
#pragma once

#include <cstdint>

struct Inner10b40b0
{
    std::uint8_t unk00[0x08];
    // volatile: target performs an atomic interlocked increment on this counter
    volatile long refCount;  // 0x08
};

struct Outer10b40b0
{
    std::uint8_t unk00[0x10];
    Inner10b40b0* inner;  // 0x10
};

struct Retainer10b40b0
{
    std::uint8_t unk00[0x28];
    Outer10b40b0* outer;  // 0x28
};

struct RefHolder10b40b0
{
    std::uint8_t unk00[0x10];
    Retainer10b40b0* node;  // 0x10

    void AddRef() const;  // compared: 0x10b40b0
};
