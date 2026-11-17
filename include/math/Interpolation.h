#ifndef MOMIJIS_MATH_INTERPOLATION_H
#define MOMIJIS_MATH_INTERPOLATION_H

// Linear ramp record used by the sound-system volume / output-mode fades:
// { float value; float target; int duration; int elapsed; }.
// Advanced one step per frame by StartInterpolation (0x0057a7c0).
struct Interpolation
{
    float fValue;       // 0x0  current value
    float fTarget;      // 0x4  target of the step in progress
    int nDuration;      // 0x8  total number of steps
    int nElapsed;       // 0xc  steps already taken
};

// 0x0057a7c0
extern "C" void StartInterpolation(Interpolation* p, int duration, float target);

#endif // MOMIJIS_MATH_INTERPOLATION_H
