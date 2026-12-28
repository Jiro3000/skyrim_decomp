// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x158dc70 Function158dc70
// Adapted bodies: none
#include "FreeFunction_158dc70.h"

// Returns one of two static strings depending on whether a_flag is nonzero.
const char* Function158dc70(int a_flag)
{
    switch (a_flag) {
    case 0:
        return g_data1a59cb0;
    default:
        return g_data1b50958;
    }
}
