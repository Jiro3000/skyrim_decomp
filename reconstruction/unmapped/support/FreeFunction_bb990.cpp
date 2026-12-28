// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xbb990 Functionbb990
// Adapted bodies: none
#include "FreeFunction_bb990.h"

// Registers Callback17a8690 with the process exit callback table.
int Functionbb990()
{
    return RegisterExitCallback15a7930(&Callback17a8690);
}
