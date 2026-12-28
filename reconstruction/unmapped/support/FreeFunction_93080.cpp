// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x93080 Function93080
// Adapted bodies: none
#include "FreeFunction_93080.h"

// Registers Callback17920b0 with the process exit callback table.
int Function93080()
{
    return RegisterExitCallback15a7930(&Callback17920b0);
}
