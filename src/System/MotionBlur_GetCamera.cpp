// System::MotionBlur vtable slot 0x24: returns the address of the member at +0x44.
//
// Retail span 0x003f5864..0x003f586c (8 bytes).
#include <System/MotionBlur.h>

void* System::MotionBlur::GetCamera()
{
    return FirstAnimationPackList();
}
