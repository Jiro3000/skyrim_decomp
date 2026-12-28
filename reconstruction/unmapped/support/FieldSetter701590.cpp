// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x701590 FieldSetter701590::SetValue
// Adapted bodies: none
#include "FieldSetter701590.h"

// Copies the referenced value into the target when present.
void FieldSetter701590::SetValue(const std::uint32_t* a_value)
{
    if (target) {
        target->value = *a_value;
    }
}
