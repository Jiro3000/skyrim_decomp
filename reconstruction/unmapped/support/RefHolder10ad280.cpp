// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10ad280 RefHolder10ad280::AddRef
// Adapted bodies: none
#include "RefHolder10ad280.h"
#include <intrin.h>

// Increments the nested reference count when every link is non-null.
void RefHolder10ad280::AddRef() const
{
    if (node && node->outer && node->outer->inner) {
        // atomic interlocked increment of nested reference count
        _InterlockedIncrement(&node->outer->inner->refCount);
    }
}
