// System::MotionBlur vtable slot 0x18: returns the address of the second embedded
// animation pack list (+0xec).
//
// Retail span 0x003f596c..0x003f5974 (8 bytes).
#include <System/MotionBlur.h>

void* System::MotionBlur::DrawableNodeOverride()
{
    return SecondAnimationPackList();
}
