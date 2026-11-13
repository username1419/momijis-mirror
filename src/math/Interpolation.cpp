// StartInterpolation @ 0x0057a7c0 (80-byte retail span, 0x0057a7c0..0x0057a810),
// the linear ramp step shared by the sound-system volume and output-mode fades.
//
// The four-word record is { float value; float target; s32 duration; s32 elapsed; }
// (include/math/Interpolation.h). One step moves the target of the ramp in
// progress towards `value` by elapsed/duration and makes the result the new
// value; the record is then re-armed with the new target and duration. The
// caller advances `elapsed` every frame.
//
// Image symbol: StartInterpolation
#include <nn/types.h>
#include <math/Interpolation.h>

extern "C" void StartInterpolation(Interpolation* pRamp, s32 duration, float target)
{
    float value = pRamp->fTarget;
    if (pRamp->nElapsed < pRamp->nDuration)
    {
        value = (value - pRamp->fValue) * (float)pRamp->nElapsed / (float)pRamp->nDuration + pRamp->fValue;
    }

    pRamp->fValue = value;
    pRamp->fTarget = target;
    pRamp->nDuration = duration;
    pRamp->nElapsed = 0;
}
