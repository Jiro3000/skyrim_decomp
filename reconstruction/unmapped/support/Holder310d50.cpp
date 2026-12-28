// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x310d50 Holder310d50::Invoke
// Adapted bodies: none
#include "Holder310d50.h"

// Forwards a_arg to Helper2c2f70 when both a_arg and target are non-null.
void Holder310d50::Invoke(void* a_arg)
{
    if (a_arg && target) {
        Helper2c2f70(target, a_arg);
    }
}
