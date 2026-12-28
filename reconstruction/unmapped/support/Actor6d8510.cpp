// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6d8510 Actor6d8510::GetMaxWardPower
// Adapted bodies: none
#include "Actor6d8510.h"

// Returns the maximum ward power or -1.0f when magicCaster is null.
float Actor6d8510::GetMaxWardPower() const
{
    return magicCaster ? Helper727fa0(magicCaster) : -1.0f;
}
