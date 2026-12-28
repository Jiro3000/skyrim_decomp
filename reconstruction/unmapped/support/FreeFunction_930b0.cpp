// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x930b0 Function930b0
// Adapted bodies: none
#include "FreeFunction_930b0.h"

// Registers Callback17920e0 with the process exit callback table.
int Function930b0()
{
    return RegisterExitCallback15a7930(&Callback17920e0);
}
