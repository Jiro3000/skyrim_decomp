// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefHolder10ade20, Retainer10ade20, Outer10ade20, Inner10ade20, AddRef, refCount, inner, outer, node: GUESS(low)
#pragma once

#include <cstdint>

struct Inner10ade20
{
    std::uint8_t unk00[0x08];
    // volatile: target performs an atomic interlocked increment on this counter
    volatile long refCount;  // 0x08
};

struct Outer10ade20
{
    std::uint8_t unk00[0x10];
    Inner10ade20* inner;  // 0x10
};

struct Retainer10ade20
{
    std::uint8_t unk00[0x30];
    Outer10ade20* outer;  // 0x30
};

struct RefHolder10ade20
{
    std::uint8_t unk00[0x10];
    Retainer10ade20* node;  // 0x10

    void AddRef() const;  // compared: 0x10ade20
};
