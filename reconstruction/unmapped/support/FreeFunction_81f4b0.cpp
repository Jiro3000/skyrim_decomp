// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x81f4b0 Function81f4b0
// Adapted bodies: none
#include "FreeFunction_81f4b0.h"

// Clears flag on the item returned by GetItem81f240 when present.
void Function81f4b0()
{
    if (auto* item = GetItem81f240()) {
        item->flag = 0;
    }
}
