// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6ff450 FieldSetter6ff450::SetValue
// Adapted bodies: none
#include "FieldSetter6ff450.h"

// Copies the referenced value into the target when present.
void FieldSetter6ff450::SetValue(const std::uint32_t* a_value)
{
    if (target) {
        target->value = *a_value;
    }
}
