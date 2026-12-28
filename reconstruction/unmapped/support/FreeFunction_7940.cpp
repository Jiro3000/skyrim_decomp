// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7940 Function7940
// Adapted bodies: none
#include "FreeFunction_7940.h"

// Registers Callback173bb50 with the process exit callback table.
int Function7940()
{
    return RegisterExitCallback15a7930(&Callback173bb50);
}
