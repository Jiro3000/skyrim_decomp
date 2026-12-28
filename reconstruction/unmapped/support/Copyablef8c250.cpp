// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf8c250 Copyablef8c250::CopyTo
// Adapted bodies: none
#include "Copyablef8c250.h"

// Copies the base portion and the trailing 16-byte block into a_dst.
void Copyablef8c250::CopyTo(Copyablef8c250* a_dst) const
{
    CopyBasef63370(this, a_dst);
    a_dst->extra = extra;
}
