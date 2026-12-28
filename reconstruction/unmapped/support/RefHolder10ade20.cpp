// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10ade20 RefHolder10ade20::AddRef
// Adapted bodies: none
#include "RefHolder10ade20.h"
#include <intrin.h>

// Increments the nested reference count when every link is non-null.
void RefHolder10ade20::AddRef() const
{
    if (node && node->outer && node->outer->inner) {
        // atomic interlocked increment of nested reference count
        _InterlockedIncrement(&node->outer->inner->refCount);
    }
}
