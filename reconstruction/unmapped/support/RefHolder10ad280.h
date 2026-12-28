// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefHolder10ad280, Retainer10ad280, Outer10ad280, Inner10ad280, AddRef, refCount, inner, outer, node: GUESS(low)
#pragma once

#include <cstdint>

struct Inner10ad280
{
    std::uint8_t unk00[0x08];
    // volatile: target performs an atomic interlocked increment on this counter
    volatile long refCount;  // 0x08
};

struct Outer10ad280
{
    std::uint8_t unk00[0x10];
    Inner10ad280* inner;  // 0x10
};

struct Retainer10ad280
{
    std::uint8_t unk00[0x30];
    Outer10ad280* outer;  // 0x30
};

struct RefHolder10ad280
{
    std::uint8_t unk00[0x10];
    Retainer10ad280* node;  // 0x10

    void AddRef() const;  // compared: 0x10ad280
};
