// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf769e0 CountedBasef769e0::~CountedBasef769e0
// Adapted bodies: none
#include "CountedBasef769e0.h"
#include <intrin.h>

// Decrements the shared instance counter during destruction.
CountedBasef769e0::~CountedBasef769e0() noexcept
{
    // atomic interlocked decrement of shared instance counter
    _InterlockedDecrement(&g_count331c620);
}
