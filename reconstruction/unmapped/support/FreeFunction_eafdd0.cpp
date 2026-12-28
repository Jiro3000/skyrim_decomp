// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeafdd0 Functioneafdd0
// Adapted bodies: none
#include "FreeFunction_eafdd0.h"

// Clears g_flag3281570 and runs both cleanup helpers when it was set.
void Functioneafdd0()
{
    if (g_flag3281570) {
        g_flag3281570 = false;
        Step_eadaa0();
        Step_eae560();
    }
}
