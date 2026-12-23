#include "common.h"

/* Splits value into an integer part (stored in intPart) and returns the fractional part, like C modf. */
f32 modfF(f32 value, f32 *intPart) {
    f32 absValue;
    f32 truncated;

    absValue = (value > 0.0f) ? value : -value;
    if (absValue >= 8388608.0f) {
        *intPart = value;
        return 0.0f;
    }
    (void)&truncated;
    truncated = (absValue + 8388608.0f) - 8388608.0f;
    if (absValue < truncated) {
        truncated = truncated - 1.0f;
    }
    truncated = (truncated > 0.0f) ? truncated : -truncated;
    if (value - truncated == 1.0f) {
        truncated = truncated + 1.0f;
    }
    if (value >= 0.0f) {
        *intPart = truncated;
        return value - truncated;
    } else {
        *intPart = -truncated;
        return value + truncated;
    }
}
