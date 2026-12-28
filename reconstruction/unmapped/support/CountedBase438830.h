// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CountedBase438830, g_count331c620, ReleaseCount: GUESS(low)
#pragma once

// volatile: target performs an atomic interlocked decrement on this counter
extern volatile long g_count331c620;  // 0x331c620

struct CountedBase438830
{
    virtual ~CountedBase438830() noexcept;  // compared: 0x438830
};
