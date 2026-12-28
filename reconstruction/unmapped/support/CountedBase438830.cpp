// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x438830 CountedBase438830::~CountedBase438830
// Adapted bodies: none
#include "CountedBase438830.h"
#include <intrin.h>

// Decrements the shared instance counter during destruction.
CountedBase438830::~CountedBase438830() noexcept
{
    // atomic interlocked decrement of shared instance counter
    _InterlockedDecrement(&g_count331c620);
}
