// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a840 Function9a840
// Adapted bodies: none
#include "FreeFunction_9a840.h"

// Registers Callback1794000 with the process exit callback table.
int Function9a840()
{
    return RegisterExitCallback15a7930(&Callback1794000);
}
