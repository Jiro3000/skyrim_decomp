// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1a8e0 Function1a8e0
// Adapted bodies: none
#include "FreeFunction_1a8e0.h"

// Registers Callback1748b00 with the process exit callback table.
int Function1a8e0()
{
    return RegisterExitCallback15a7930(&Callback1748b00);
}
